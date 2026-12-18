#!/bin/bash
# queue runner: work/q2/NAME.c -> permuter (${SECS:-600}s), results appended to work/q2/log
cd /ewj3d
while true; do
  for f in work/q2/*.c; do
    [ -e "$f" ] || continue
    n=$(basename "$f" .c)
    mv "$f" work/q2/done/
    echo "start $n $(date +%T)" >> work/q2/log
    python3 tools/perm.py $n --src work/q2/done/$n.c --secs ${SECS:-600} -j ${J:-6} 2>&1 | grep -E 'PERM MATCH|no match' >> work/q2/log
  done
  sleep 15
done
