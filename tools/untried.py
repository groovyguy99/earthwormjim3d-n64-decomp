#!/usr/bin/env python3
"""untried.py: remaining game INCLUDE_ASM funcs (excluding libultra/rmon), sorted by size; '*' = not in work/tried.txt"""
import glob, re
rem = {}
for p in glob.glob("src/**/*.c", recursive=True):
    for m in re.finditer(r"INCLUDE_ASM\(\"([^\"]+)\",\s*(\w+)\)", open(p).read()):
        rem[m.group(2)] = (m.group(1), p)
tried = set(open("work/tried.txt").read().split())
sizes = []
for f, (d, p) in rem.items():
    if f.startswith(("__", "os", "rmon", "al", "am", "D_", "jtbl", "_")):
        continue
    try:
        s = open("%s/%s.s" % (d, f)).read()
    except OSError:
        continue
    m = re.search(r"nonmatching %s, 0x([0-9A-F]+)" % f, s)
    n = int(m.group(1), 16) // 4 if m else 9999
    sizes.append((n, f, f in tried))
sizes.sort()
print(len(sizes), "game funcs remain;", sum(1 for s in sizes if not s[2]), "untried")
print(" ".join("%s:%d%s" % (f, n, "" if t else "*") for n, f, t in sizes[:120]))
