"""Report decompilation progress for main .text.

A function counts as decompiled when its asm file is no longer referenced by an
INCLUDE_ASM in src/. Matching status is only trustworthy after `make check`
confirms the rebuilt ROM is byte-identical to baserom.z64.
"""
import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
NONMATCH = ROOT / "asm" / "nonmatchings"
SIZE_RE = re.compile(r"^nonmatching (\w+), (0x[0-9A-Fa-f]+)", re.M)
INC_RE = re.compile(r'INCLUDE_ASM\("asm/nonmatchings/([^"]+)",\s*(\w+)\)')


def main():
    total = {}
    for s in NONMATCH.rglob("*.s"):
        m = SIZE_RE.search(s.read_text())
        if m:
            total[(s.parent.relative_to(NONMATCH).as_posix(), m.group(1))] = int(m.group(2), 16)
    remaining = set()
    for c in (ROOT / "src").rglob("*.c"):
        remaining.update(INC_RE.findall(c.read_text()))
    rows = {}
    for (folder, name), size in total.items():
        area = folder.split("/")[0]
        r = rows.setdefault(area, [0, 0, 0, 0])
        r[0] += 1
        r[1] += size
        if (folder, name) not in remaining:
            r[2] += 1
            r[3] += size
    allf = sum(r[0] for r in rows.values()); allb = sum(r[1] for r in rows.values())
    donef = sum(r[2] for r in rows.values()); doneb = sum(r[3] for r in rows.values())
    for area, (f, b, df, db) in sorted(rows.items()):
        print(f"{area:10} {df:5}/{f:<5} funcs  {db:7}/{b:<7} bytes  {100 * db / b:6.2f}%")
    print(f"{'total':10} {donef:5}/{allf:<5} funcs  {doneb:7}/{allb:<7} bytes  {100 * doneb / allb:6.2f}%")
    return 0


if __name__ == "__main__":
    sys.exit(main())
