"""Run m2c over every remaining INCLUDE_ASM function and write first-draft C.

Output: drafts/<area>/<unit>.c, one file per translation unit, with all
functions decompiled together so m2c can share inferred signatures. Drafts are
UNVERIFIED starting points for matching; they never replace src/ until the
matching build proves them byte-exact.
"""
import re
import subprocess
import sys
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
M2C = ROOT / "tools" / "m2c" / "m2c.py"
INC_RE = re.compile(r'INCLUDE_ASM\("asm/nonmatchings/([^"]+)",\s*(\w+)\)')


def run(unit_c: Path):
    funcs = INC_RE.findall(unit_c.read_text())
    if not funcs:
        return unit_c, 0, 0
    asm = [str(ROOT / "asm" / "nonmatchings" / f / f"{n}.s") for f, n in funcs]
    out = ROOT / "drafts" / unit_c.relative_to(ROOT / "src")
    out.parent.mkdir(parents=True, exist_ok=True)
    p = subprocess.run([sys.executable, str(M2C), "--target", "mips-gcc-c", "--valid-syntax", *asm],
                       capture_output=True, text=True)
    text = p.stdout
    if p.returncode != 0 or not text.strip():
        # fall back to per-function so one bad function does not lose a unit
        # jump tables live in the data segment; give m2c the data file too
        data = [str(p) for p in (ROOT / "asm" / "data").glob("*.data.s")]
        parts = []
        for a in asm:
            q = subprocess.run([sys.executable, str(M2C), "--target", "mips-gcc-c", "--valid-syntax", a, *data],
                               capture_output=True, text=True)
            parts.append(q.stdout if q.returncode == 0 else f"/* m2c failed on {Path(a).stem}: {q.stderr.strip()[-300:]} */\n")
        text = "\n".join(parts)
    out.write_text('#include "common.h"\n\n' + text)
    failed = text.count("m2c failed")
    return unit_c, len(funcs), failed


def main():
    units = sorted((ROOT / "src").rglob("*.c"))
    total = failed = 0
    with ThreadPoolExecutor(max_workers=8) as ex:
        for unit, n, f in ex.map(run, units):
            total += n
            failed += f
    print(f"drafted {total - failed}/{total} functions into drafts/ ({failed} m2c failures)")


if __name__ == "__main__":
    main()
