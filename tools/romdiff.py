"""Compare build/ewj3d.z64 against baserom.z64 and report differing ranges.
Usage: python3 tools/romdiff.py [max_ranges]"""
import sys

a = open("baserom.z64", "rb").read()
b = open("build/ewj3d.z64", "rb").read()
print(f"sizes: base={len(a):#x} build={len(b):#x}")
limit = int(sys.argv[1]) if len(sys.argv) > 1 else 20
n = min(len(a), len(b))
ranges = []
i = 0
while i < n:
    if a[i] != b[i]:
        s = i
        while i < n and (a[i] != b[i] or (i + 16 < n and a[i:i + 16] != b[i:i + 16])):
            i += 1
        ranges.append((s, i))
    else:
        i += 1
print(f"{len(ranges)} differing ranges")
for s, e in ranges[:limit]:
    vram = s - 0x1000 + 0x80000400 if 0x1000 <= s < 0xC4E90 else None
    v = f" vram~{vram:#x}" if vram else ""
    print(f"  rom {s:#08x}-{e:#08x} ({e - s:#x} bytes){v}  base={a[s:s+8].hex()} build={b[s:s+8].hex()}")
