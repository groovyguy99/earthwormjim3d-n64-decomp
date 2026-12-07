#!/bin/bash
# Install every permuter match (work/q/log "PERM MATCH") that is still INCLUDE_ASM in src.
# Each one goes through trysrc.sh, which keeps it only if the ROM still matches.
# Falls back to extracting just the function body when the full permuter file clashes.
cd /ewj3d
for f in $(grep "PERM MATCH" work/q/log | sed 's/:.*//' | sort -u); do
    grep -rqs "INCLUDE_ASM(.*, $f)" src/ || continue
    src=work/manual/$f.c
    [ -f $src ] || src=$(ls work/perm/$f/output-0-*/source.c 2>/dev/null | head -1)
    [ -n "$src" ] && [ -f "$src" ] || continue
    r=$(DN=0 bash tools/trysrc.sh $f $src 2>&1 | grep -E "MATCH|diff$")
    if ! echo "$r" | grep -q "SRC MATCH"; then
        awk -v f="$f" '!p && $0 ~ ("^[A-Za-z].*[ *]" f "\(") && $0 !~ ";[ \t]*$" {p=1} p{print} p && /^}/{exit}' $src > /tmp/fn_$f.c
        r=$(DN=0 bash tools/trysrc.sh $f /tmp/fn_$f.c 2>&1 | grep -E "MATCH|diff$")
    fi
    echo "$r"
done
make -j16 check 2>&1 | grep -E "OK|FAIL"
