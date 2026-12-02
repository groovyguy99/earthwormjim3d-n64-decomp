#!/usr/bin/env python3
"""Post-process GCC 2.7.2 assembly so modern GNU as encodes it like the original KMC as.
- `move a,b` -> `addu a,b,$0` (modern gas emits `or`)."""
import re, sys
for p in sys.argv[1:]:
    s = open(p).read()
    s = re.sub(r"^(\s+)move\t(\$\w+),(\$\w+)", r"\1addu\t\2,\3,$0", s, flags=re.M)
    open(p, "w").write(s)
