#!/bin/bash
# queue runner: work/q/NAME.c -> permuter (${SECS:-600}s), results appended to work/q/log
cd /ewj3d
while true; do
  for f in work/q/*.c; do
    [ -e "$f" ] || continue
    n=$(basename "$f" .c)
    mv "$f" work/q/done/
    echo "start $n $(date +%T)" >> work/q/log
    python3 tools/perm.py $n --src work/q/done/$n.c --secs ${SECS:-600} -j ${J:-6} 2>&1 | grep -E 'PERM MATCH|no match' >> work/q/log
  done
  sleep 15
done
