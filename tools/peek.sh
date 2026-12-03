#!/bin/bash
# peek.sh NAME... : asm listing + m2c draft for each function
for f in "$@"; do
sh tools/showasm.sh $f
python3 - "$f" <<'PY'
import sys,glob;sys.path.insert(0,"tools");import scan_configs as sc
for p in glob.glob("drafts/**/*.c",recursive=True):
  h,fs=sc.split_draft(open(p).read())
  for n,b in fs:
    if n==sys.argv[1]: print("-- draft", p); print(b)
PY
done
