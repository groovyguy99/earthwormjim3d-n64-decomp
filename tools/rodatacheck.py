"""Find the first .rodata symbol (D_/jtbl_ named by address) linked at the wrong address."""
import subprocess, re

out = subprocess.run(["mips-linux-gnu-nm", "-n", "build/ewj3d.elf"], capture_output=True, text=True).stdout
prev = None
for line in out.splitlines():
    p = line.split()
    if len(p) != 3:
        continue
    m = re.fullmatch(r"(?:D|jtbl|RO|STR)_([0-9A-F]{8})", p[2])
    if not m:
        continue
    a, e = int(p[0], 16) & 0xFFFFFFFF, int(m.group(1), 16)
    if not (0x800BEDA0 <= e < 0x800C4290):
        continue
    if a != e:
        print(f"{p[2]} at {a:#x} (off {a - e:+#x}); last ok {prev}")
        break
    prev = p[2]
