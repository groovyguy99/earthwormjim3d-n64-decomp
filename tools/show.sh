#!/bin/bash
# usage: tools/show.sh FUNCHEX... : diff head + draft body
for f in "$@"; do echo "== $f"; python3 tools/drafttry.py func_$f 2>&1 | grep -E "^!!|differ|rror" | head -${NL:-10}; python3 -c "
import sys,glob;sys.path.insert(0,'tools');import scan_configs as sc
for p in glob.glob('drafts/**/*.c',recursive=True):
  h,fs=sc.split_draft(open(p).read())
  for n,b in fs:
    if n=='func_$f': print(b[:${BL:-1400}])
"; done
