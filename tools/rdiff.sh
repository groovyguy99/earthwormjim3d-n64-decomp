#!/bin/bash
# rdiff.sh : after a failed trysrc, show differing lines ignoring immediates/relocs.
n() { sed -E 's/<[^>]*>//g; s/-?\b(0x[0-9a-f]+|[0-9]+)\b/N/g; s/[[:space:]]+$//' "$1"; }
paste -d"|" <(n /tmp/a.txt) <(n /tmp/b.txt) | awk -F"|" '$1!=$2{print NR": "$0}' | grep -vE "^[0-9]+: (b[a-z0-9]*|j|jal)	" | head -${DN:-30}
