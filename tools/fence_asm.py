"""Wrap top-level asm()/__asm__() blocks in `// clang-format off/on`.

GCC 2.7 lets string literals span raw newlines, which clang-format cannot parse,
so every asm block is fenced before running clang-format. Idempotent.
"""
import re
import sys
from pathlib import Path

START = re.compile(r"\s*(__asm__|asm)\s*\(")


def fence(text):
    lines = text.split("\n")
    out = []
    i = 0
    while i < len(lines):
        line = lines[i]
        if START.match(line) and (not out or out[-1] != "// clang-format off"):
            j = i
            while j < len(lines) and not lines[j].rstrip().endswith(");"):
                j += 1
            out.append("// clang-format off")
            out.extend(lines[i:j + 1])
            out.append("// clang-format on")
            i = j + 1
            continue
        out.append(line)
        i += 1
    return "\n".join(out)


def main(paths):
    for p in paths:
        p = Path(p)
        text = p.read_text()
        new = fence(text)
        if new != text:
            with p.open("w", newline="\n") as f:
                f.write(new)


if __name__ == "__main__":
    main(sys.argv[1:])
