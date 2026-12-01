#!/bin/bash
# Handwritten libultra exception code uses 64-bit ld/sd; under -mabi=32 gas would
# expand them into two instructions. Mark those files as 64-bit GPR.
for f in $(grep -rlE '^\s*/\*[^*]*\*/\s+(ld|sd)\s' asm/nonmatchings); do
    if ! grep -q 'set gp=64' "$f"; then
        sed -i '0,/^\.set noreorder.*/s//&\n.set gp=64/' "$f"
        printf '\n.set gp=default\n' >> "$f"
        echo "patched $f"
    fi
done
