#!/usr/bin/env python3
"""Set up and run decomp-permuter on a near-miss function.

    python3 tools/perm.py FUNC [--secs 300] [--src work/manual/FUNC.c] [-j 8]

Creates work/perm/FUNC/{base.c,target.o,compile.sh,settings.toml}. compile.sh builds
with KMC gcc 2.7.2 -O2 + KMC as 2.6 and links at the real address (all D_/func_ symbols
defined) so the comparison sees final bytes on both sides. When the permuter finds a
score-0 candidate it is copied to work/manual/FUNC.c (verify/apply with apply_manual.py).
"""
import argparse, glob, json, os, re, shutil, subprocess, sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, "tools"))
import scan_configs as sc  # noqa: E402
import unitctx  # noqa: E402

COMPILE = r"""#!/bin/bash
# $1 = input .c, -o $3 = output
set -e
IN="$1"; OUT="$3"
R=__ROOT__
CC=$R/tools/compilers/gcc-2.7.2
T=$(mktemp -d)
$CC/gcc -B $CC/ -G 0 -mips3 -mgp32 -mfp32 -nostdinc -fno-builtin -I/tmp/scan/include -D_LANGUAGE_C \
  -D_MIPS_SZLONG=32 __CCFLAGS__ -O2 -S -o $T/a.s "$IN"
python3 $R/tools/asmfix.py $T/a.s
python3 - "$T/a.s" __PAD__ <<'PADEOF'
# ld places .text at vaddr & ~0xF; put the function at its real offset so
# absolute j targets match, then the bytes are read back from [pad:].
import re, sys
p, pad = sys.argv[1], int(sys.argv[2])
s = open(p).read()
if pad:
    s = re.sub(r"^\s*\.text\s*$", "\t.text\n\t.space %d" % pad, s, count=1, flags=re.M)
open(p, "w").write(s)
PADEOF
(cd $R && $R/tools/compilers/binutils-2.6/as -EB -mips3 -G 0 __ASFLAGS__ -o $T/a.o $T/a.s)
DEFS=$(mips-linux-gnu-nm -u $T/a.o | awk '{print $2}' | sed -nE 's/^((D|func|jtbl)_([0-9A-F]{4,8}))$/--defsym=\1=0x\3/p')
DEFS="$DEFS $(mips-linux-gnu-nm -u $T/a.o | awk 'NR==FNR{if($2=="="){v=$3;sub(/;.*/,"",v);a[$1]=v};next} ($2 in a){print "--defsym=" $2 "=" a[$2]}' $R/symbol_addrs.txt -)"
DEFS="$DEFS $(cat $R/libc_syms.txt $R/undefined_syms_auto.txt $R/undefined_funcs_auto.txt 2>/dev/null | tr -d ";" | awk 'NR==FNR{if($2=="=")a[$1]=$3;next} ($2 in a){print "--defsym=" $2 "=" a[$2]}' - <(mips-linux-gnu-nm -u $T/a.o))"
mips-linux-gnu-ld -EB -Ttext __VADDR__ -e 0 --no-check-sections -o $T/a.elf $T/a.o $DEFS
mips-linux-gnu-objcopy -O binary -j .text $T/a.elf $T/a.bin
python3 - "$T/a.bin" "$OUT" <<'EOF'
import sys
d = open(sys.argv[1], "rb").read()[__PAD__:]
d = d[:__SIZE__]
s = "".join(f"\t.word 0x{int.from_bytes(d[i:i+4], 'big'):08X}\n" for i in range(0, len(d), 4))
open(sys.argv[2] + ".s", "w").write(".set noreorder\n.text\n.globl __FUNC__\n__FUNC__:\n" + s)
EOF
mips-linux-gnu-as -EB -mips3 -o "$OUT" "$OUT.s"
rm -rf $T "$OUT.s"
"""


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("func")
    ap.add_argument("--secs", type=int, default=300)
    ap.add_argument("--src")
    ap.add_argument("-j", type=int, default=8)
    a = ap.parse_args()
    f = a.func
    vaddr = sc.addr_of(f)
    info = sc.asm_info_one(f)
    rom, size = info[0], info[1]
    orig = open("baserom.z64", "rb").read()[rom:rom + size]
    d = f"work/perm/{f}"
    shutil.rmtree(d, ignore_errors=True)
    os.makedirs(d)
    # source: manual file or draft (+fixed header/body)
    header = body = None
    for p in glob.glob("drafts/**/*.c", recursive=True):
        h, fs = sc.split_draft(open(p).read())
        for n, b in fs:
            if n == f:
                header, body = h, b
    for js in ("work/scanK2_fixed.json", "work/scanK_fixed.json", "work/scan_fixed.json"):
        if os.path.exists(js):
            header = json.load(open(js)).get(f, header)
            break
    if os.path.exists("work/scanK2_fixedbody.json"):
        body = json.load(open("work/scanK2_fixedbody.json")).get(f, body)
    src_pre = ""
    if a.src:
        body = open(a.src).read()
        mm = re.search(r"^[A-Za-z_][^;\n]*\b%s\s*\([^;]*\)\s*\{" % f, body, re.M)
        src_pre = body[:mm.start()] if mm else ""
        # names the manual file declares win over the draft header
        mnames = {f}  # the candidate defines the target itself; drop its draft prototype
        flat = re.sub(r"/\*.*?\*/", " ", src_pre, flags=re.S)
        flat = "\n".join(l for l in flat.split("\n")
                         if not l.lstrip().startswith(("#", "//")))
        flat = re.sub(r'__asm__\s*\((?:[^()"]|"(?:\\.|[^"\\])*")*\)', " ", flat)
        flat = flat.replace("\n", " ")
        while re.search(r"\{[^{}]*\}", flat):
            flat = re.sub(r"\{[^{}]*\}", "", flat)
        for st in flat.split(";"):
            st = st.strip()
            if not st or st.startswith(("#", "//", "__asm__", "typedef")):
                continue
            st = re.sub(r"\(\s*\*\s*(\w+)\s*\)\s*\(", r"\1(", st)
            mm2 = re.match(r"^[^(\[=]*?\b(\w+)\s*(?:\(|\[|=|$)", st)
            if mm2:
                mnames.add(mm2.group(1))
        header = "\n".join(l for l in (header or "").split("\n")
                           if not (l.split("/*")[0].rstrip().endswith(";") and
                                   any(re.search(rf"\b{x}\s*(?:\(|\[|;)", l) for x in mnames)))
    # prelude must be in /tmp/scan for the compile script
    W = sc.W
    if not os.path.exists(f"{W}/include/scan_prelude.h"):
        os.makedirs(W, exist_ok=True)
        shutil.copytree("include", f"{W}/include", dirs_exist_ok=True)
        open(f"{W}/include/scan_prelude.h", "w").write(sc.PRELUDE)
    unit, ctx = unitctx.unit_context(f) if a.src else (None, None)
    if ctx is not None:
        # declarations the real src unit gives this function (same view as trysrc/make)
        ctx = "\n".join(l for l in ctx.split("\n")
                        if not (l.split("/*")[0].rstrip().endswith(";") and
                                any(re.search(rf"\b{x}\s*(?:\(|\[|;)", l) for x in mnames)))
        open(f"{d}/raw.c", "w").write(ctx + "\n" + body + "\n")
        pp = subprocess.run(["cpp", "-P", "-nostdinc", "-Iinclude", "-Isrc", "-D_LANGUAGE_C", "-D_MIPS_SZLONG=32",
                             "-DF3DEX_GBI_2", f"{d}/raw.c"], capture_output=True, text=True)
    else:
        header = sc.externize(header)
        open(f"{d}/raw.c", "w").write(header + "\n" + body + "\n")
        pp = subprocess.run(["cpp", "-P", "-nostdinc", f"-I{W}/include", "-D_LANGUAGE_C", "-D_MIPS_SZLONG=32",
                             "-include", f"{W}/include/scan_prelude.h", f"{d}/raw.c"], capture_output=True, text=True)
    if pp.returncode:
        sys.exit(pp.stderr)
    # pycparser can't parse the INCLUDE_ASM support stub; it isn't needed once the target is C
    # Top-level rodata blocks are dropped too: their D_ symbols are --defsym'd to the real
    # addresses at link time, so the .text bytes come out the same.
    base = re.sub(r'^\s*__asm__\s*\((?:[^()"]|"(?:\\.|[^"\\])*")*\)\s*;\s*$', "",
                  pp.stdout, flags=re.M)
    open(f"{d}/base.c", "w").write(base)
    g = "-g" if (0x8008AA14 <= vaddr < 0x8008EB30 or any(
        os.path.exists(f"asm/nonmatchings/libultra/{u}/{f}.s") for u in ("8008EB30", "8008EF50", "8008F6B0"))) else ""
    cs = (COMPILE.replace("__ROOT__", ROOT).replace("__VADDR__", hex(vaddr & ~0xF)).replace("__PAD__", str(vaddr & 0xF))
          .replace("__SIZE__", str(size)).replace("__FUNC__", f).replace("__ASFLAGS__", g).replace("__CCFLAGS__", "-g" if 0x8008B1A4 <= vaddr < 0x8008EB30 else ""))
    open(f"{d}/compile.sh", "w").write(cs)
    os.chmod(f"{d}/compile.sh", 0o755)
    s = "".join(f"\t.word 0x{int.from_bytes(orig[i:i+4], 'big'):08X}\n" for i in range(0, len(orig), 4))
    open(f"{d}/target.s", "w").write(f".set noreorder\n.text\n.globl {f}\n{f}:\n" + s)
    subprocess.run(["mips-linux-gnu-as", "-EB", "-mips3", "-o", f"{d}/target.o", f"{d}/target.s"], check=True)
    open(f"{d}/settings.toml", "w").write(f'func_name = "{f}"\ncompiler_type = "gcc"\n')
    env = dict(os.environ, PYTHONPATH=f"{ROOT}/tools/pylib", PATH=f"{ROOT}/tools/pylib/bin:" + os.environ["PATH"])
    r = subprocess.run(["timeout", str(a.secs), "python3", "tools/decomp-permuter/permuter.py", d, "-j", str(a.j),
                        "--stop-on-zero", "--best-only"], env=env, capture_output=True, text=True)
    out = r.stdout + r.stderr
    best = sorted(glob.glob(f"{d}/output-0-*/source.c"))
    if best:
        txt = open(best[0]).read()
        m = re.search(r"^[A-Za-z_][^;\n]*\b%s\s*\([^;]*\)\s*\{" % f, txt, re.M)
        body = txt[m.start():] if m else txt
        # keep permuter-created inline helpers (renamed per function to avoid clashes)
        helpers = re.findall(r"^inline [^\n]*\binline_fn\w*\s*\([^)]*\)\s*\{.*?^\}\n", txt[:m.start()] if m else "", re.M | re.S)
        out_txt = "".join("static " + re.sub(r"^inline\b", "__inline__", h) + "\n" for h in helpers) + body
        out_txt = re.sub(r"\binline_fn(\w*)", lambda mm: f"inline_fn{mm.group(1)}_{f}", out_txt)
        open(f"work/manual/{f}.c", "w").write(src_pre + out_txt)
        print(f"{f}: PERM MATCH")
    else:
        sc_ = re.findall(r"new best score! \((\d+)", out) or re.findall(r"base score = (\d+)", out)
        print(f"{f}: no match (best {sc_[-1] if sc_ else '?'})")
        print("\n".join(out.strip().splitlines()[-5:]))


if __name__ == "__main__":
    main()
