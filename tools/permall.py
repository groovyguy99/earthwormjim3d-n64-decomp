#!/usr/bin/env python3
"""Run tools/perm.py over remaining near misses (by diff count). Log: work/permall.log
    python3 tools/permall.py [--max-diff 12] [--secs 180] [--near work/scanK2_near.json]
"""
import argparse, glob, json, os, re, subprocess
ap = argparse.ArgumentParser()
ap.add_argument("--max-diff", type=int, default=12)
ap.add_argument("--secs", type=int, default=180)
ap.add_argument("--near", default="work/scanK2_near.json")
a = ap.parse_args()
left = set()
for p in glob.glob("src/**/*.c", recursive=True):
    left |= set(re.findall(r"^INCLUDE_ASM\(\S+, (\w+)\)", open(p).read(), re.M))
near = json.load(open(a.near))["kmc:-O2"]
names = sorted((n for n, v in near.items() if n in left and 0 < v[0] <= a.max_diff), key=lambda n: (near[n][0], near[n][1]))
log = open("work/permall.log", "a")
for n in names:
    if os.path.exists(f"work/manual/{n}.c"):
        continue
    r = subprocess.run(["python3", "tools/perm.py", n, "--secs", str(a.secs)], capture_output=True, text=True)
    line = (r.stdout.strip().splitlines() or ["?"])[0]
    log.write(line + "\n"); log.flush()
    if "PERM MATCH" in line:
        r = subprocess.run(["python3", "tools/apply_manual.py", n], capture_output=True, text=True)
        log.write("  " + r.stdout.strip().splitlines()[0] + "\n"); log.flush()
