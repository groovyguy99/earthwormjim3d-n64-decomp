# usage: tools/nm.sh func...   show diff + draft body for near misses
for f in "$@"; do
python3 tools/drafttry.py $f 2>&1 | grep -B4 -A2 "^!!" | head -${NMLINES:-20}
python3 -c "
import sys,json;sys.path.insert(0,'tools');import scan_configs as s,glob
for p in glob.glob('drafts/**/*.c',recursive=True):
  h,f=s.split_draft(open(p).read())
  for n,b in f:
    if n==sys.argv[1]:print(b)
" $f
done
