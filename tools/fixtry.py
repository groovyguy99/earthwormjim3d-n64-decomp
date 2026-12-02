#!/usr/bin/env python3
"""fixtry.py FUNC 'old=>new' ... : draft body with literal replacements -> work/manual/FUNC.c, test with drafttry.
Use 'RE:pattern=>repl' for regex. Prints MATCH or diff head."""
import sys, glob, re, subprocess
sys.path.insert(0, "tools")
import scan_configs as sc
f = sys.argv[1]
if re.fullmatch(r"[0-9A-Fa-f]{8}", f): f = "func_" + f.upper()
body = None
for p in glob.glob("drafts/**/*.c", recursive=True):
    h, fs = sc.split_draft(open(p).read())
    for n, b in fs:
        if n == f: body = b
if body is None: sys.exit("no draft")
opts = [a for a in sys.argv[2:] if a.startswith("--")]
for a in sys.argv[2:]:
    if a.startswith("--"): continue
    old, new = a.split("=>", 1); new = new.replace(chr(92) + "n", chr(10))
    if old.startswith("RE:"):
        body, k = re.subn(old[3:], new, body)
    else:
        k = body.count(old); body = body.replace(old, new)
    if k == 0: print("WARN no hit:", old)
open(f"work/manual/{f}.c", "w").write(body)
r = subprocess.run([sys.executable, "tools/drafttry.py", f, f"work/manual/{f}.c"] + opts, capture_output=True, text=True)
lines = [l for l in (r.stdout + r.stderr).splitlines() if l.startswith("!!") or "differ" in l or "MATCH" in l or "rror" in l or "ERROR" in l or ": " in l and ".c:" in l]
print("\n".join(lines[:int(__import__('os').environ.get('NL', 12))] + lines[-1:]))
