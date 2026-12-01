#!/usr/bin/env bash
# One-time WSL Ubuntu setup for the EWJ3D matching build.
# Run from the project root inside WSL:  bash tools/wsl_setup.sh
set -euo pipefail
sudo apt-get update
sudo apt-get install -y make binutils-mips-linux-gnu python3 python3-venv python3-pip git
chmod +x tools/compilers/*/* || true
python3 -m venv .venv-linux
.venv-linux/bin/pip install -q "splat64[mips]" spimdisasm rabbitizer colorama watchdog levenshtein cxxfilt pycparser
echo "Done. Activate with: source .venv-linux/bin/activate ; then run: make check"
