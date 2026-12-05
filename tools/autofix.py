#!/usr/bin/env python3
"""autofix.py FUNC... : take m2c draft (header+body), iteratively repair common compile errors
(bad prototypes, duplicate decls, undeclared symbols), test with drafttry, write work/auto/FUNC.c.
Prints FUNC | result."""
import glob, json, os, re, subprocess, sys
sys.path.insert(0, "tools")
import scan_configs as sc

fixed = json.load(open("work/scan_fixed.json")) if os.path.exists("work/scan_fixed.json") else {}
drafts = {}
for path in glob.glob("drafts/**/*.c", recursive=True):
    h, funcs = sc.split_draft(open(path).read())
    for n, b in funcs:
        drafts[n] = (h, b)
os.makedirs("work/auto", exist_ok=True)


def run(f, src):
    p = f"work/auto/{f}.c"
    open(p, "w").write("//full\n" + src)
    r = subprocess.run(["python3", "tools/drafttry.py", f, p], capture_output=True, text=True)
    return r.stdout + r.stderr


for f in sys.argv[1:]:
    if f not in drafts:
        print(f"{f} | no draft"); continue
    h, b = drafts[f]
    h = fixed.get(f, h)
    # drop prototype of the function itself
    h = "\n".join(l for l in h.splitlines() if not re.search(rf"\b{f}\s*\(", l))
    out = ""
    for it in range(12):
        out = run(f, h + "\n" + b)
        if "COMPILE ERROR" not in out:
            break
        errs = out
        changed = False
        for m in re.finditer(r"too (?:few|many) arguments to function `(\w+)'", errs):
            x = m.group(1)
            nh = re.sub(rf"^(.*?\b{x})\s*\([^;]*\)\s*;.*$", r"\1();", h, flags=re.M)
            if nh == h:
                nh = h + f"\nint {x}();"
            if nh != h:
                h, changed = nh, True
        for m in re.finditer(r"(?:conflicting types for|previous declaration of|redefinition of|redeclaration of) `(\w+)'", errs):
            x = m.group(1)
            nh = "\n".join(l for l in h.splitlines() if not (re.search(rf"\b{x}\b", l) and l.rstrip().endswith((";", "*/"))))
            if nh != h:
                h, changed = nh, True
                break
        for m in re.finditer(r"`(\w+)' undeclared", errs):
            x = m.group(1)
            if re.match(r"D_[0-9A-F]{8}$", x) and f"extern u8 {x}[];" not in h:
                h += f"\nextern u8 {x}[];"; changed = True
            elif not re.search(rf"\b{x}\b", h):
                h += f"\nint {x}();"; changed = True
        if not changed:
            break
    last = [l for l in out.strip().splitlines() if l.strip()]
    res = "COMPILE ERROR " + (last[-1] if last else "") if "COMPILE ERROR" in out else (last[-1] if last else "?")
    print(f"{f} | {res}", flush=True)
