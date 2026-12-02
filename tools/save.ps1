# Commit everything and push to GitHub. Usage: .\tools\save.ps1 "message"
param([string]$msg = "Progress")
Set-Location (Split-Path $PSScriptRoot)
git add -A
git commit -q -m "$msg`n`nCo-Authored-By: Claude Opus 5.5 <noreply@anthropic.com>"
git push -q origin master 2>&1 | Out-Null
git log --oneline -1
