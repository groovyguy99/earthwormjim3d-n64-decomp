#!/usr/bin/env python3
"""Try a C implementation of one function and check it against the original ROM bytes.

Usage (inside the container, from the project root):
    python3 tools/trymatch.py FUNC candidate.c [--keep] [--cc kmc|egcs] [--opt -O2] [--show]

candidate.c holds any extern declarations the function needs followed by the function body.
The INCLUDE_ASM line for FUNC in its src/ unit is replaced by the candidate text, the ROM is
rebuilt, and the function's bytes are compared with baserom.z64. Without --keep (or when it
does not match) the unit file is restored. Exit code 0 = exact match.
"""
import argparse, os, re, subprocess, sys, glob

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)


def find_unit(func):
    for path in glob.glob("src/**/*.c", recursive=True):
        txt = open(path).read()
        m = re.search(r'^INCLUDE_ASM\("([^"]+)", %s\);\n' % re.escape(func), txt, re.M)
        if m:
            return path, txt, m
    return None, None, None


def func_range(asm_path):
    rom = None
    n = 0
    for line in open(asm_path):
        m = re.match(r"\s*/\* ([0-9A-F]+) ([0-9A-F]{8}) ([0-9A-F]{8}) \*/", line)
        if m:
            if rom is None:
                rom = int(m.group(1), 16)
            n += 1
    return rom, n * 4


def word_diff(a, b):
    diffs = []
    for i in range(0, len(a), 4):
        if a[i:i + 4] != b[i:i + 4]:
            diffs.append(i)
    return diffs


def disasm(blob):
    open("build/.dis.bin", "wb").write(blob)
    r = subprocess.run(["mips-linux-gnu-objdump", "-D", "-b", "binary", "-m", "mips:4300", "-EB",
                        "-M", "reg-names=numeric", "build/.dis.bin"], capture_output=True, text=True).stdout
    out = []
    for line in r.splitlines():
        m = re.match(r"\s+[0-9a-f]+:\s+[0-9a-f]{8}\s+(.*)", line)
        if m:
            out.append(re.sub(r"\s+", " ", m.group(1)))
    return out


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("func")
    ap.add_argument("candidate")
    ap.add_argument("--keep", action="store_true", help="keep the C in src/ if it matches")
    ap.add_argument("--force-keep", action="store_true", help="keep even if not matching")
    ap.add_argument("--cc", default=None)
    ap.add_argument("--opt", default=None, help="OPTFLAGS for this unit only, e.g. -O1")
    ap.add_argument("--show", action="store_true", help="print objdump of differing function")
    args = ap.parse_args()

    unit, txt, m = find_unit(args.func)
    if not unit:
        print(f"{args.func}: INCLUDE_ASM not found (already decompiled?)")
        return 2
    asm_path = f"{m.group(1)}/{args.func}.s"
    rom, size = func_range(asm_path)
    cand = open(args.candidate).read().rstrip() + "\n"
    new = txt[:m.start()] + cand + txt[m.end():]
    open(unit, "w").write(new)
    ok = False
    obj = "build/" + unit[:-2] + ".o"
    os.makedirs("build", exist_ok=True)
    ovr = "build/flags_override.mk"
    open(ovr, "w").write(f"{obj}: OPTFLAGS := {args.opt}\n" if args.opt else "")
    try:
        mk = ["make", "-j8", "build/ewj3d.z64"]
        if args.cc:
            mk.append(f"COMPILER={args.cc}")
        r = subprocess.run(mk, capture_output=True, text=True)
        if r.returncode != 0:
            err = "\n".join(l for l in (r.stdout + r.stderr).splitlines()
                            if "error" in l.lower() or "warning: " in l.lower() or ": " in l and unit in l)
            print(f"{args.func}: BUILD FAILED\n{err[-3000:]}")
            return 3
        base = open("baserom.z64", "rb").read()
        built = open("build/ewj3d.z64", "rb").read()
        if len(built) != len(base):
            print(f"{args.func}: ROM size changed ({len(built):#x} vs {len(base):#x})")
        a, b = base[rom:rom + size], built[rom:rom + size]
        d = word_diff(a, b)
        whole = built == base
        if not d and whole:
            ok = True
            print(f"{args.func}: MATCH ({size:#x} bytes)")
        else:
            print(f"{args.func}: {len(d)}/{size // 4} words differ; full ROM {'OK' if whole else 'differs'}")
            if args.show:
                da, db = disasm(a), disasm(b)
                for i in range(max(len(da), len(db))):
                    x = da[i] if i < len(da) else ""
                    y = db[i] if i < len(db) else ""
                    mk = "  " if x == y else "!!"
                    print(f"{mk} {i*4:04x}  {x:<34} {y}")
            else:
                for off in d[:6]:
                    print(f"   +{off:#05x}  base={a[off:off+4].hex()}  built={b[off:off+4].hex()}")
        return 0 if ok else 1
    finally:
        open(ovr, "w").write("")
        if not ((ok and args.keep) or args.force_keep):
            open(unit, "w").write(txt)
            subprocess.run(["touch", unit])


if __name__ == "__main__":
    sys.exit(main())
