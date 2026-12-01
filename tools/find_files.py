"""Propose original object-file boundaries in main .text.

GCC-era N64 linkers align each object's .text to 16 bytes, so a function whose
last real instruction (jr ra + delay slot) is followed by nop words up to the
next 16-byte boundary is a likely end of a translation unit. We only count a
boundary when padding words are present (a function that ends exactly on a 16
byte boundary is ambiguous and is reported separately).
"""
import csv
import json
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
ROM = (ROOT / "baserom.z64").read_bytes()
VRAM_BASE, ROM_BASE = 0x80000400, 0x1000


def word(v):
    o = v - VRAM_BASE + ROM_BASE
    return int.from_bytes(ROM[o:o + 4], "big")


def main():
    spans = list(csv.DictReader(open(ROOT / "reports" / "boundary_crosscheck.csv")))
    starts = [int(s["vram"], 16) for s in spans]
    ends = [int(s["end_exclusive"], 16) for s in spans]
    files = []
    cur_start = starts[0]
    ambiguous = 0
    for i, (s, e) in enumerate(zip(starts, ends)):
        # walk back over trailing nops
        last = e - 4
        pad = 0
        while last > s and word(last) == 0:
            last -= 4
            pad += 1
        # the delay slot of jr ra may itself be nop: real end is jr ra +8
        real_end = last + 4
        if word(last - 4) == 0x03E00008:  # jr ra ; delay slot at `last`
            pass
        elif word(last) == 0x03E00008:  # jr ra with nop delay slot counted as pad
            real_end = last + 8
            pad -= 1
        is_boundary = pad > 0 and e % 16 == 0 and real_end % 16 != 0
        if e % 16 == 0 and pad <= 0:
            ambiguous += 1
        if is_boundary or i == len(spans) - 1:
            files.append({"start": f"0x{cur_start:08X}", "end": f"0x{e:08X}",
                          "functions": sum(1 for x in starts if cur_start <= x < e)})
            cur_start = e
    out = ROOT / "reports" / "file_boundaries.json"
    out.write_text(json.dumps({"files": files, "ambiguous_aligned_ends": ambiguous}, indent=1))
    print(f"{len(files)} proposed files, {ambiguous} ambiguous aligned function ends -> {out.name}")


if __name__ == "__main__":
    sys.exit(main())
