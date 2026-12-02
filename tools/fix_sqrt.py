#!/usr/bin/env python3
"""Collapse m2c's expansion of gcc's inline sqrtf (sqrt.s + NaN re-call of sqrtf) back to sqrtf()."""
import glob, re, sys
PAT = re.compile(r"(\w+) = sqrtf\(([^;]+)\);(\s*)if \(\1 != \1\) \{\s*\1 = func_80095B30\([^;]*\);\s*\}")
n = 0
for p in sys.argv[1:] or glob.glob("drafts/**/*.c", recursive=True):
    t = open(p).read()
    t2, k = PAT.subn(lambda m: f"{m.group(1)} = sqrtf({m.group(2)});", t)
    if k:
        open(p, "w").write(t2)
        n += k
        print(p, k)
print("collapsed", n)
