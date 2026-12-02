#!/bin/bash
# queue runner: work/queue/func_XXXXXXXX.c -> permuter (600s), results in work/permq.log
cd /ewj3d
while true; do
  for f in work/queue/func_*.c; do
    [ -e "$f" ] || continue
    n=$(basename "$f" .c)
    mv "$f" work/queue/done/
    python3 tools/perm.py $n --src work/queue/done/$n.c --secs 600 -j 6 2>&1 | grep -E 'PERM MATCH|no match' >> work/permq.log
  done
  sleep 20
done
