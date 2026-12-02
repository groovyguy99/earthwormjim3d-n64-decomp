#!/bin/sh
# fixeol.sh: make modified files use the same line endings as their HEAD version
for f in $(git diff --name-only); do
  [ -f "$f" ] || continue
  if git show HEAD:"$f" 2>/dev/null | head -1 | grep -q $'\r'; then
    sed -i 's/\r$//; s/$/\r/' "$f"
  else
    sed -i 's/\r$//' "$f"
  fi
done
