#!/usr/bin/env python3
"""Collapse m2c's expansion of gcc's inline double sqrt (sqrt.d + NaN re-call of sqrt) to
__builtin_fsqrt() (KMC gcc 2.7.2's name for the inline double sqrt). Prints changed functions."""
import glob, re, sys
sys.path.insert(0, "tools")
PAT = re.compile(r"(\w+) = sqrt\(([^;]+?)\);(\s*)if \(\1 != \1\) \{\s*(?:\1 = )?sqrt\([^;]*\);\s*\}")
for p in sys.argv[1:] or glob.glob("drafts/**/*.c", recursive=True):
    t = open(p).read()
    t2, k = PAT.subn(lambda m: f"{m.group(1)} = __builtin_fsqrt({m.group(2)});", t)
    if k:
        open(p, "w").write(t2)
        print(p, k)
