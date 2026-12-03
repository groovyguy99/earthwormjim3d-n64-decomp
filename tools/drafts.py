#!/usr/bin/env python3
"""Print m2c draft bodies for the given function names.  python3 tools/drafts.py NAME..."""
import glob, sys, os
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import scan_configs as sc
want = set(sys.argv[1:])
for p in glob.glob("drafts/**/*.c", recursive=True):
    h, fs = sc.split_draft(open(p).read())
    for n, b in fs:
        if n in want:
            print("//", p); print("\n".join(l for l in b.splitlines() if l.strip()))
