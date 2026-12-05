#!/usr/bin/env python3
"""inst.py FUNC cand.c [--pad] : replace INCLUDE_ASM for FUNC with cand.c body in its src file."""
import sys, glob, re
fn, cand = sys.argv[1], sys.argv[2]
pad = '--pad' in sys.argv
hits = [p for p in glob.glob('src/**/*.c', recursive=True) if re.search(r'INCLUDE_ASM\("[^"]+", %s\);' % re.escape(fn), open(p).read())]
assert len(hits) == 1, hits
p = hits[0]
s = open(p, newline='').read()
nl = '\r\n' if '\r\n' in s else '\n'
m = re.search(r'INCLUDE_ASM\("[^"]+", %s\);\r?\n' % re.escape(fn), s)
b = open(cand).read()
if b.startswith('//full'):
    b = b.split('\n', 1)[1]
if pad:
    b += '__asm__(".text\n.word 0\n");\n'
s = s[:m.start()] + b.replace('\n', nl) + s[m.end():]
open(p, 'w', newline='').write(s)
print(p)
