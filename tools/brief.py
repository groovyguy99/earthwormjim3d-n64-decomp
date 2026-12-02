#!/usr/bin/env python3
"""brief.py UNIT [N]: compact per-function view for naming: namectx line + up to N salient draft lines."""
import glob, os, re, sys

unit = sys.argv[1]
N = int(sys.argv[2]) if len(sys.argv) > 2 else 6
ctx = {}
for line in open("work/namectx.txt"):
    ctx[line.split()[0]] = line.rstrip()
srcs = glob.glob(f"drafts/*/{unit}.c") + glob.glob(f"src/*/{unit}.c")
text = "\n".join(open(p).read() for p in srcs)
bodies = {}
for m in re.finditer(r"^[A-Za-z][^;\n]*?\b(\w+)\(([^;\n]*)\)\s*\{\s*$(.*?)^\}", text, re.M | re.S):
    bodies.setdefault(m.group(1), (m.group(0).splitlines()[0], m.group(3)))
for p in sorted(glob.glob(f"asm/nonmatchings/game/{unit}/*.s")):
    n = os.path.basename(p)[:-2]
    if not n.startswith("func_"):
        continue
    a = n[5:]
    print(ctx.get(a, a)[:230])
    if n in bodies:
        sig, b = bodies[n]
        print("  " + sig[:110])
        ls = [l.strip() for l in b.splitlines() if l.strip() and not re.match(r"(\w+ \*?\w+;|\}|\{|block_\d+:|else|return;)$", l.strip())
              and not re.match(r"^(s32|u32|f32|s16|u16|u8|s8|void|M2C_UNK)\b[^=]*;$", l.strip())]
        sal = [l for l in ls if "(" in l or "=" in l][:N]
        for l in sal:
            l = re.sub(r"M2C_FIELD\((\w+), \w+ \**, (0x\w+|\d+)\)", r"\1@\2", l)
            l = re.sub(r"M2C_FIELD\((.+?), \w+ \**, (0x\w+|\d+)\)", r"(\1)@\2", l)
            print("    " + l[:120])
