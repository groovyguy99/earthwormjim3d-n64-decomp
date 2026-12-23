# Verify a clean build matches, then commit everything and push to GitHub.
# Usage: .\tools\save.ps1 "message"   (-NoCheck to skip the clean-build check)
param([string]$msg = "Progress", [switch]$NoCheck)
Set-Location (Split-Path $PSScriptRoot)
if (-not $NoCheck) {
    $r = & "$PSScriptRoot\dk.ps1" 'make clean >/dev/null 2>&1; make -j16 check 2>&1 | tail -1'
    if ("$r" -notmatch "OK$") {
        Write-Output "Clean build does not match the ROM; not committing. ($r)"
        exit 1
    }
}
git add -A
git commit -q -m "$msg`n`nCo-Authored-By: Claude Opus 5.6 <noreply@anthropic.com>"
git push -q origin master 2>&1 | Out-Null
git log --oneline -1
