#!/usr/bin/env python3
"""Fast standalone check of one function (no full ROM build).
    python3 tools/drafttry.py FUNC [cand.c] [--opt=-O2] [--cc gcc-2.7.2] [-q]
Without cand.c, uses the draft (header + body). cand.c may hold just the function; the
draft header is prepended unless the file starts with '//full'.
Prints a side-by-side diff (relocated immediates masked). Exit 0 on match.
"""
import argparse, glob, os, re, shutil, subprocess, sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, "tools"))
import scan_configs as sc

ap = argparse.ArgumentParser()
ap.add_argument("func")
ap.add_argument("cand", nargs="?")
ap.add_argument("--opt", default="-O2")
ap.add_argument("--cc", default="gcc-2.7.2")
ap.add_argument("-q", action="store_true")
args = ap.parse_args()

W = sc.W
if not os.path.exists(f"{W}/include/scan_prelude.h"):
    os.makedirs(W, exist_ok=True)
    shutil.copytree("include", f"{W}/include", dirs_exist_ok=True)
    os.makedirs(f"{W}/src", exist_ok=True)
    open(f"{W}/include/scan_prelude.h", "w").write(sc.PRELUDE)

header = body = None
for path in glob.glob("drafts/**/*.c", recursive=True):
    h, funcs = sc.split_draft(open(path).read())
    for n, b in funcs:
        if n == args.func:
            header, body = h, b
if os.path.exists("work/scan_fixed.json"):
    import json
    header = json.load(open("work/scan_fixed.json")).get(args.func, header)
if args.cand:
    txt = open(args.cand).read()
    if not txt.startswith("//full") and header:
        # drop header prototypes of anything the candidate defines (its signature may differ)
        defined = set(re.findall(r"^[A-Za-z_][\w \*]*?\b(\w+)\s*\([^;]*\)\s*\{", txt, re.M))
        defined |= {m for m in re.findall(r"^(?!typedef)[A-Za-z_][^;{(=]*?\b(\w+)\s*(?:\(|\[|;)", re.sub(r"\{[^{}]*\}\s*(?=\w)", "", txt), re.M)}
        header = "\n".join(l for l in header.splitlines()
                           if not (l.rstrip().endswith(";") or "/*" in l) or not any(re.search(rf"\b{d}\s*[\(\[;]", l) for d in defined))
    src = txt if txt.startswith("//full") else (header or "") + "\n" + txt
else:
    src = header + "\n" + body
cfile = f"{W}/try_{args.func}.c"
open(cfile, "w").write(src + "\n")
sc.ERRORS = []
blob = sc.build(args.cc, args.opt, cfile, int(args.func[5:13], 16))
if blob is None:
    print("COMPILE ERROR"); print("\n".join(sc.ERRORS[-1][1])); sys.exit(2)
info = sc.asm_info_one(args.func)
rom, size, masks = info
if sc.LAST_LINKED:
    masks = [0xFFFFFFFF] * (size // 4)
orig = sc.ROM[rom:rom + size]
blob = blob.rstrip(b"\0")
blob += b"\0" * ((-len(blob)) % 4)


def dis(b):
    p = f"{W}/dis_{os.getpid()}.bin"
    open(p, "wb").write(b)
    r = subprocess.run(["mips-linux-gnu-objdump", "-D", "-b", "binary", "-m", "mips:4300", "-EB",
                        "-M", "reg-names=numeric", p], capture_output=True, text=True).stdout
    return [re.sub(r"\s+", " ", m.group(1)) for m in re.finditer(r"^\s+[0-9a-f]+:\s+[0-9a-f]{8}\s+(.*)$", r, re.M)]


n = max(len(orig), len(blob)) // 4
diff = 0
lo, lb = dis(orig), dis(blob)
rows = []
for j in range(n):
    a = int.from_bytes(orig[j*4:j*4+4], "big") if j*4 < len(orig) else None
    b = int.from_bytes(blob[j*4:j*4+4], "big") if j*4 < len(blob) else None
    m = masks[j] if j < len(masks) else 0xFFFFFFFF
    same = (a is not None and b is not None and (a & m) == (b & m)) or (b is None and a == 0)  # tail nop = unit padding
    diff += not same
    rows.append(f"{'  ' if same else '!!'} {j*4:04x}  {(lo[j] if j < len(lo) else ''):<36} {lb[j] if j < len(lb) else ''}")
if not args.q or diff:
    if not args.q:
        print("\n".join(rows))
print(f"{args.func}: {'MATCH' if diff == 0 else f'{diff} words differ'} (orig {len(orig)//4}, built {len(blob)//4})")
sys.exit(0 if diff == 0 else 1)
