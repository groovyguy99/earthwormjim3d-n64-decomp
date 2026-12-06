#!/bin/bash
# Install every permuter match (work/q/log "PERM MATCH") that is still INCLUDE_ASM in src.
# Each one goes through trysrc.sh, which keeps it only if the ROM still matches.
cd /ewj3d
for f in $(grep "PERM MATCH" work/q/log | sed 's/:.*//' | sort -u); do
    grep -rqs "INCLUDE_ASM(.*, $f)" src/ || continue
    [ -f work/manual/$f.c ] || continue
    DN=0 bash tools/trysrc.sh $f work/manual/$f.c 2>&1 | grep -E "MATCH|diff$"
done
make -j16 check 2>&1 | grep -E "OK|FAIL"
