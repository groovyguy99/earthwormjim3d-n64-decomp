# Run a command inside the EWJ3D decomp container with the project mounted at /ewj3d.
# Example:  .\tools\dk.ps1 'make -j8 check'
# The command is written to a temp script so quotes survive Windows argument passing.
$root = Split-Path -Parent $PSScriptRoot
$tmp = Join-Path $root ".dkcmd.sh"
[IO.File]::WriteAllText($tmp, "set -o pipefail`n" + ($args -join ' ') + "`n")
docker run --rm -v "${root}:/ewj3d" -w /ewj3d ewj3d-decomp bash /ewj3d/.dkcmd.sh
