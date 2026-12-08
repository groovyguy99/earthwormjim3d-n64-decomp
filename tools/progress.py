"""Report decompilation progress for main .text (0x80000400-0x800A2FE0).

The function list comes from symbol_addrs.txt (every `// type:func` entry in
main .text); each function's size runs to the next function's start. A function
counts as decompiled when no INCLUDE_ASM in src/ references it. Matching status
is only trustworthy after `make check` confirms the ROM is byte-identical.
"""
import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
TEXT_START, TEXT_END = 0x80000400, 0x800A2FE0
LIBULTRA_START = 0x8008EB30  # first libultra unit (see ewj3d.yaml)
SYM_RE = re.compile(r"^\s*(\w+)\s*=\s*(0x[0-9A-Fa-f]+)\s*;.*type:func", re.M)
INC_RE = re.compile(r'INCLUDE_ASM\("[^"]+",\s*(\w+)\)')


def main():
    funcs = {}
    for name, addr in SYM_RE.findall((ROOT / "symbol_addrs.txt").read_text()):
        a = int(addr, 16)
        if TEXT_START <= a < TEXT_END:
            funcs.setdefault(a, name)
    addrs = sorted(funcs)
    remaining = set()
    for c in (ROOT / "src").rglob("*.c"):
        remaining.update(INC_RE.findall(c.read_text()))
    rows = {}
    for i, a in enumerate(addrs):
        size = (addrs[i + 1] if i + 1 < len(addrs) else TEXT_END) - a
        area = "game" if a < LIBULTRA_START else "libultra"
        r = rows.setdefault(area, [0, 0, 0, 0])
        r[0] += 1
        r[1] += size
        if funcs[a] not in remaining:
            r[2] += 1
            r[3] += size
    tot = [sum(r[k] for r in rows.values()) for k in range(4)]
    for area, (f, b, df, db) in sorted(rows.items()) + [("total", tot)]:
        print(f"{area:10} {df:5}/{f:<5} funcs  {db:7}/{b:<7} bytes  {100 * db / b:6.2f}%")
    return 0


if __name__ == "__main__":
    sys.exit(main())
