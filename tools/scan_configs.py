#!/usr/bin/env python3
"""Compile every m2c draft function standalone under several compiler configs and count
how many match the original bytes (relocated immediates masked). Used to identify the
original compiler/flags. Run inside the container from the project root:
    python3 tools/scan_configs.py [--max-size 0x200] [--only kmc:-O2] [--list]
Works in /tmp (EGCS's cpp fails on the Windows bind mount with 'Value too large').
"""
import argparse, glob, os, re, shutil, subprocess, sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
W = "/tmp/scan"

CONFIGS = {
    "kmc:-O2": ("gcc-2.7.2", "-O2"),
    "kmc:-O2-nosched1": ("gcc-2.7.2", "-O2 -fno-schedule-insns"),
    "kmc:-O1": ("gcc-2.7.2", "-O1"),
    "kmc:-O3": ("gcc-2.7.2", "-O3"),
    "egcs:-O2": ("egcs", "-O2"),
    "egcs:-O2-nosched1": ("egcs", "-O2 -fno-schedule-insns"),
    "egcs:-O1": ("egcs", "-O1"),
}

ERRORS = None
LAST_ERR = ""
FIXED = {}
FIXED_BODY = {}
LAST_RODATA = False
LAST_LINKED = False
ASFLAGS = os.environ.get("SCAN_ASFLAGS", "")
if os.environ.get("SCAN_AS", "kmc") == "kmc":
    ASCMD = f"{ROOT}/tools/compilers/binutils-2.6/as -EB -mips3 -G 0 {ASFLAGS}"
else:
    ASCMD = f"mips-linux-gnu-as -march=vr4300 -mabi=32 -mtune=vr4300 -G 0 {ASFLAGS} -no-pad-sections"
PRELUDE = (
        "#include \"ultratypes.h\"\n#include \"m2c_macros.h\"\n#include \"ultra_stub.h\"\n")
NEAR = {}
PADDED = []
RODATA_MATCH = []
ROM = open("baserom.z64", "rb").read()


def asm_info_one(name):
    p = glob.glob(f"asm/nonmatchings/**/{name}.s", recursive=True)
    return _parse_asm(p[0])


def _parse_asm(path):
    rom = None
    masks = []
    for line in open(path):
        m = re.match(r"\s*/\* ([0-9A-F]+) ([0-9A-F]{8}) ([0-9A-F]{8}) \*/\s+(\S+)\s*(.*)", line)
        if not m:
            continue
        if rom is None:
            rom = int(m.group(1), 16)
        op, a = m.group(4), m.group(5)
        if "%hi" in a or "%lo" in a or "%gp_rel" in a:
            masks.append(0xFFFF0000)
        elif op in ("jal", "j"):
            masks.append(0xFC000000)
        else:
            masks.append(0xFFFFFFFF)
    return rom, len(masks) * 4, masks


def asm_info():
    """func -> (rom, size, mask list)"""
    info = {}
    for path in glob.glob("asm/nonmatchings/**/*.s", recursive=True):
        name = os.path.splitext(os.path.basename(path))[0]
        rom = None
        masks = []
        for line in open(path):
            m = re.match(r"\s*/\* ([0-9A-F]+) ([0-9A-F]{8}) ([0-9A-F]{8}) \*/\s+(\S+)\s*(.*)", line)
            if not m:
                continue
            if rom is None:
                rom = int(m.group(1), 16)
            op, args = m.group(4), m.group(5)
            if "%hi" in args or "%lo" in args or "%gp_rel" in args:
                masks.append(0xFFFF0000)
            elif op in ("jal", "j"):
                masks.append(0xFC000000)
            else:
                masks.append(0xFFFFFFFF)
        if rom is not None:
            info[name] = (rom, len(masks) * 4, masks)
    return info


def load_names():
    """name -> vaddr for every named symbol in symbol_addrs.txt"""
    m = {}
    root = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
    for line in open(os.path.join(root, "symbol_addrs.txt")):
        mm = re.match(r"\s*([A-Za-z_]\w*)\s*=\s*0x([0-9A-Fa-f]+)\s*;", line)
        if mm:
            m[mm.group(1)] = int(mm.group(2), 16)
    return m


NAMES = load_names()


def addr_of(name):
    mm = re.fullmatch(r"func_([0-9A-Fa-f]{8})", name)
    if mm:
        return int(mm.group(1), 16)
    return NAMES[name]


_ALT = "".join("|" + re.escape(n) for n in sorted(NAMES, key=len, reverse=True))
FUNCPAT = r"(?:func_[0-9A-F]{8}" + _ALT + r")"
SYMPAT = r"(?:func_[0-9A-F]{8}|D_[0-9A-F]{8}" + _ALT + r")"
FUNC_RE = re.compile(r"^[A-Za-z_][^;{}()]*?\b(" + FUNCPAT + r")\s*\([^;]*\)\s*\{\s*$", re.M)


def split_draft(txt):
    starts = [(m.start(), m.group(1)) for m in FUNC_RE.finditer(txt)]
    if not starts:
        return txt, []
    header = txt[:starts[0][0]]
    funcs = []
    for i, (pos, name) in enumerate(starts):
        end = re.compile(r"^\}\s*$", re.M).search(txt, pos)
        if not end:
            continue
        funcs.append((name, txt[pos:end.end()]))
    # strip any stray function bodies out of the header, keep only declarations
    header = re.sub(r"^[A-Za-z_][^;\n]*\)\s*\{.*?^\}\s*$", "", header, flags=re.M | re.S)
    return header, funcs


_SYMTYPES = None


def symtypes():
    """Most common non-M2C_UNK declaration of each D_ symbol across all drafts."""
    global _SYMTYPES
    if _SYMTYPES is None:
        from collections import Counter
        cnt = {}
        for p in glob.glob(f"{ROOT}/drafts/**/*.c", recursive=True):
            for m in re.finditer(r"^(?:extern[ \t]+|static[ \t]+)?([A-Za-z_][\w \t\*]*?[ \t\*]*)\b(D_[0-9A-F]{8})(\[[^\]\n]*\])?[ \t]*[;=]", open(p).read(), re.M):
                ty = re.sub(r"\s+", " ", m.group(1)).strip()
                if "M2C_UNK" in ty or ty.startswith("?"):
                    continue
                cnt.setdefault(m.group(2), Counter())["extern %s %s%s;" % (ty, m.group(2), m.group(3) or "")] += 1
        _SYMTYPES = {k: v.most_common(1)[0][0] for k, v in cnt.items()}
    return _SYMTYPES


def externize(header):
    """Turn file-scope data definitions in a draft header into extern declarations
    (the data lives elsewhere in the ROM; only the function is being compiled)."""
    out = []
    for l in header.split("\n"):
        s = l.strip()
        if re.match(r"^(static\s+)?[A-Za-z_][\w\s\*]*\b(D_[0-9A-F]{8}|jtbl_\w+)(\[[^\]]*\])*\s*=", s) and s.endswith(";"):
            s = "extern " + re.sub(r"^static\s+", "", s.split("=")[0].strip()) + ";"
            l = s.replace("extern extern ", "extern ")
        elif re.match(r"^static\s+[A-Za-z_][\w\s\*]*\bD_[0-9A-F]{8}(\[[^\]]*\])*\s*;", s):
            l = "extern " + s[7:]
        out.append(l)
    return "\n".join(out)


def autofix(header, body, err):
    """Apply mechanical fixes for common m2c-draft compile errors. Returns new header or None."""
    h = header
    changed = False
    for m in re.finditer(r"conflicting types for `(\w+)'|previous declaration of `(\w+)'", err):
        n = m.group(1) or m.group(2)
        nh = re.sub(r"^[^\n]*\b%s\s*\([^\n]*;[^\n]*$" % n, "", h, flags=re.M)
        if nh != h:
            h, changed = nh, True
    for m in re.finditer(r"too (?:few|many) arguments to function `(\w+)'|incompatible type for argument \d+ of `(\w+)'", err):
        n = m.group(1) or m.group(2)
        nh = re.sub(r"^([^\n]*\b%s\s*)\([^\n]*\)\s*;" % n, r"\1();", h, flags=re.M)
        if nh != h:
            h, changed = nh, True
    for n in set(re.findall(r"`(\w+)' undeclared", err)):
        if re.match(r"(D_|func_|jtbl_|sp|var|temp|phi|arg)", n) and not n.startswith(("sp", "var", "temp", "phi", "arg")):
            h += "\n" + symtypes().get(n, f"extern M2C_UNK {n};") if n.startswith("D_") else f"\nM2C_UNK {n}();"
            changed = True
    return h if changed else None


def bodyfix(header, body, err):
    """Body-level fixes keyed on the error line number. Returns new body or None."""
    hl = header.count("\n") + 1  # body starts after header + "\n"
    lines = body.split("\n")
    changed = False
    for m in re.finditer(r":(\d+): (invalid type argument of `unary \*'|void value not ignored)", err):
        i = int(m.group(1)) - hl - 1
        if not 0 <= i < len(lines):
            continue
        l = lines[i]
        if m.group(2).startswith("invalid"):
            nl = re.sub(r"(?<![\w\)\]])\*\((?!\w+ \*\))", "*(s32 *)(", l)
        else:
            nl = l
        if nl != l:
            lines[i] = nl
            changed = True
    return "\n".join(lines) if changed else None


NOREORDER_RANGES = [(0x8008B1A4, 0x8008EB30), (0x8008EB30, 0x8008EC80), (0x8008EF50, 0x8008F110), (0x8008F6B0, 0x8008FFC0)]


def noreorder_flag(vaddr):
    """Units assembled with KMC as -g (no delay-slot filling); see Makefile NOREORDER."""
    if vaddr is None or "-g" in ASFLAGS.split() or os.environ.get("NO_G"):
        return ""
    return "-g" if any(a <= vaddr < b for a, b in NOREORDER_RANGES) else ""


def build(cc, opt, cfile, vaddr=None):
    sfile = cfile[:-2] + ".s"
    ofile = cfile[:-2] + ".o"
    ccdir = f"{ROOT}/tools/compilers/{cc}"
    r = subprocess.run(f"{ccdir}/gcc -B {ccdir}/ -G 0 -mips3 -mgp32 -mfp32 -nostdinc -fno-builtin "
                       f"-I{W}/include -I{W}/src -D_LANGUAGE_C -D_MIPS_SZLONG=32 -DF3DEX_GBI_2 -include {W}/include/scan_prelude.h {opt} "
                       f"-S -o {sfile} {cfile}", shell=True, capture_output=True, text=True)
    global LAST_ERR
    LAST_ERR = r.stderr
    if r.returncode:
        if ERRORS is not None:
            ERRORS.append((cfile, r.stderr.strip().splitlines()[:3]))
        return None
    subprocess.run(["python3", f"{ROOT}/tools/asmfix.py", sfile])
    r = subprocess.run(f"{ASCMD} {noreorder_flag(vaddr)} "
                       f"-o {ofile} {sfile}", shell=True, capture_output=True, text=True)
    if r.returncode:
        return None
    h = subprocess.run(f"mips-linux-gnu-objdump -h {ofile}", shell=True, capture_output=True, text=True).stdout
    global LAST_RODATA
    LAST_RODATA = any(re.match(r"\s*\d+\s+\.(rodata|data)\S*\s+0*[1-9a-f]", l) for l in h.splitlines())
    global LAST_LINKED
    LAST_LINKED = False
    if vaddr is not None:
        und = subprocess.run(f"mips-linux-gnu-nm -u {ofile}", shell=True, capture_output=True, text=True).stdout.split()
        und = [u for u in und if u != "U"]
        defs = []
        ok = True
        for u in und:
            m = re.fullmatch(r"(?:D|func|jtbl)_([0-9A-F]{8})", u)
            if not m:
                ok = False
                break
            defs.append(f"--defsym={u}=0x{m.group(1)}")
        if ok:
            r = subprocess.run(["mips-linux-gnu-ld", "-EB", "-Ttext", hex(vaddr & ~0xF), "-e", "0", "--no-check-sections",
                                "-o", ofile + ".elf", ofile] + defs, capture_output=True, text=True)
            if r.returncode == 0:
                ofile += ".elf"
                LAST_LINKED = True
    subprocess.run(f"mips-linux-gnu-objcopy -O binary -j .text {ofile} {ofile}.bin", shell=True)
    data = open(f"{ofile}.bin", "rb").read()
    if LAST_LINKED and vaddr & 0xF:
        # the function was compiled as if at an aligned address; relink so its first
        # instruction sits exactly at vaddr by prepending padding in the section
        pad = vaddr & 0xF
        s2 = sfile + ".pad.s"
        src = open(sfile).read()
        open(s2, "w").write(re.sub(r"(\.text\s*\n)", r"\1\t.space " + str(pad) + "\n", src, count=1))
        r = subprocess.run(f"{ASCMD} {noreorder_flag(vaddr)} -o {ofile}.p.o {s2}",
                           shell=True, capture_output=True, text=True)
        r = subprocess.run(["mips-linux-gnu-ld", "-EB", "-Ttext", hex(vaddr & ~0xF), "-e", "0", "--no-check-sections",
                            "-o", ofile + ".p.elf", ofile + ".p.o"] + defs, capture_output=True, text=True)
        if r.returncode:
            LAST_LINKED = False
            return data
        subprocess.run(f"mips-linux-gnu-objcopy -O binary -j .text {ofile}.p.elf {ofile}.bin", shell=True)
        data = open(f"{ofile}.bin", "rb").read()[pad:]
    return data


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--max-size", type=lambda s: int(s, 0), default=0x400)
    ap.add_argument("--only")
    ap.add_argument("--list", action="store_true")
    ap.add_argument("--json")
    ap.add_argument("--configs", help="comma list of config keys")
    ap.add_argument("--errors", type=int, default=0)
    ap.add_argument("--range", help="hexlo-hexhi vaddr filter")
    ap.add_argument("--funcs", help="comma list of function names")
    ap.add_argument("--remaining", action="store_true", help="only funcs still INCLUDE_ASM in src")
    args = ap.parse_args()
    global ERRORS
    if args.errors:
        ERRORS = []

    shutil.rmtree(W, ignore_errors=True)
    shutil.copytree("include", f"{W}/include")
    open(f"{W}/include/scan_prelude.h", "w").write(PRELUDE)
    os.makedirs(f"{W}/src")
    for h in glob.glob("src/**/*.h", recursive=True):
        os.makedirs(os.path.dirname(f"{W}/{h}"), exist_ok=True)
        shutil.copy(h, f"{W}/{h}")
    info = asm_info()

    cands = []
    for path in sorted(glob.glob("drafts/**/*.c", recursive=True)):
        header, funcs = split_draft(open(path).read())
        for name, body in funcs:
            if name in info and info[name][1] <= args.max_size:
                cands.append((name, header, body))
    print(f"{len(cands)} candidate functions", flush=True)

    configs = {k: v for k, v in CONFIGS.items() if not args.only or k == args.only}
    if args.configs:
        configs = {k: CONFIGS[k] for k in args.configs.split(",")}
    results = {k: [0, 0, 0, []] for k in configs}  # compiled, exact, size-ok
    if args.range:
        lo, hi = (int(x, 16) for x in args.range.split("-"))
        cands = [c for c in cands if lo <= addr_of(c[0]) < hi]
    if args.funcs:
        want = set(args.funcs.split(","))
        cands = [c for c in cands if c[0] in want]
    if args.remaining:
        rem = set()
        for p in glob.glob("src/**/*.c", recursive=True):
            rem |= set(re.findall(r'INCLUDE_ASM\("[^"]+", (\w+)\)', open(p).read()))
        cands = [c for c in cands if c[0] in rem]
    print(f"{len(cands)} after filters", flush=True)
    for i, (name, header, body) in enumerate(cands):
        cfile = f"{W}/{name}.c"
        header = externize(header)
        if os.environ.get("VOIDPTR"):
            header = re.sub(r"extern (?:const )?(?:unsigned )?\w+ \*+\s*(D_\w+);", r"extern void *\1;", header)
        open(cfile, "w").write(header + "\n" + body + "\n")
        rom, size, masks = info[name]
        orig = ROM[rom:rom + size]
        for k, (cc, opt) in configs.items():
            blob = build(cc, opt, cfile, addr_of(name))
            hdr = header
            bdy = body
            for _ in range(8):
                if blob is not None:
                    break
                nh = autofix(hdr, bdy, LAST_ERR)
                nb = bodyfix(hdr, bdy, LAST_ERR)
                if nh is None and nb is None:
                    break
                hdr = nh or hdr
                bdy = nb or bdy
                open(cfile, "w").write(hdr + "\n" + bdy + "\n")
                blob = build(cc, opt, cfile, addr_of(name))
                if blob is not None:
                    FIXED[name] = hdr
                    if bdy != body:
                        FIXED_BODY[name] = bdy
                    body = bdy
            if blob is None:
                continue
            results[k][0] += 1
            # the function is the only one in the file; trailing padding may follow
            got = blob[:size]
            if len(blob.rstrip(b"\0")) <= size and len(blob) >= size - 8:
                results[k][2] += 1
            masks = [0xFFFFFFFF] * (size // 4) if LAST_LINKED else info[name][2]
            padded = len(blob) < size and len(blob) % 4 == 0 and orig[len(blob):] == b"\0" * (size - len(blob))
            cmp_n = len(blob) // 4 if padded else size // 4
            ok = (len(got) == size or padded) and all(
                (int.from_bytes(got[j * 4:j * 4 + 4], "big") & masks[j]) ==
                (int.from_bytes(orig[j * 4:j * 4 + 4], "big") & masks[j]) for j in range(cmp_n))
            if ok and padded:
                PADDED.append(name)
            if not ok:
                nw = size // 4
                gw = len(blob) // 4
                d = sum(1 for j in range(min(nw, gw)) if
                        (int.from_bytes(blob[j*4:j*4+4], "big") & masks[j]) != (int.from_bytes(orig[j*4:j*4+4], "big") & masks[j]))
                NEAR.setdefault(k, {})[name] = [d + abs(nw - len(blob.rstrip(b"\0")) // 4), nw]
            if ok and LAST_RODATA:
                ok = False
                RODATA_MATCH.append(name)
            if ok:
                results[k][1] += 1
                results[k][3].append(name)
        if i % 25 == 0:
            print(i, {k: v[:3] for k, v in results.items()}, flush=True)
    if args.json:
        import json
        per = {}
        for k, v in results.items():
            for n in v[3]:
                per.setdefault(n, []).append(k)
        json.dump(per, open(args.json, "w"), indent=1, sort_keys=True)
        json.dump(sorted(set(PADDED)), open(args.json.replace(".json", "_pad.json"), "w"))
        json.dump(FIXED, open(args.json.replace(".json", "_fixed.json"), "w"), indent=1)
        json.dump(FIXED_BODY, open(args.json.replace(".json", "_fixedbody.json"), "w"), indent=1)
        json.dump(RODATA_MATCH, open(args.json.replace(".json", "_rodata.json"), "w"))
        json.dump(NEAR, open(args.json.replace(".json", "_near.json"), "w"), indent=1, sort_keys=True)
    if ERRORS:
        import random
        random.seed(1)
        for f, e in random.sample(ERRORS, min(args.errors, len(ERRORS))):
            print("==", f); print("   " + "\n   ".join(e))
    for k, v in results.items():
        print(f"{k:22} compiled={v[0]:4} exact={v[1]:4} size_ok={v[2]:4}")
        if args.list:
            print("   ", " ".join(v[3]))


if __name__ == "__main__":
    main()
