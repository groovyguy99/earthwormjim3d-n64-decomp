#!/bin/bash
# queue runner: work/q4/NAME.c -> permuter (${SECS:-600}s), results appended to work/q4/log
cd /ewj3d
while true; do
  for f in work/q4/*.c; do
    [ -e "$f" ] || continue
    n=$(basename "$f" .c)
    mv "$f" work/q4/done/
    echo "start $n $(date +%T)" >> work/q4/log
    python3 tools/perm.py $n --src work/q4/done/$n.c --secs ${SECS:-600} -j ${J:-6} 2>&1 | grep -E 'PERM MATCH|no match' >> work/q4/log
  done
  sleep 15
done
