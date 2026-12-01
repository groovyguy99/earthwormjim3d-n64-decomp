"""List func_XXXXXXXX symbols whose linked address differs from their name (first N)."""
import subprocess, sys, re

out = subprocess.run(["mips-linux-gnu-nm", "-n", "build/ewj3d.elf"], capture_output=True, text=True).stdout
n = int(sys.argv[1]) if len(sys.argv) > 1 else 10
prev = None
for line in out.splitlines():
    p = line.split()
    if len(p) != 3:
        continue
    m = re.fullmatch(r"func_([0-9A-F]{8})", p[2])
    if not m:
        continue
    a, e = int(p[0], 16) & 0xFFFFFFFF, int(m.group(1), 16)
    if a != e:
        print(f"{p[2]} linked at {a:#x} (off {a - e:+#x}); previous ok: {prev}")
        n -= 1
        if n == 0:
            break
    else:
        prev = p[2]

