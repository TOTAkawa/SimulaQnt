# scripts/build.ps1
$ErrorActionPreference = "Stop"
$ProjectRoot = Resolve-Path "$PSScriptRoot/.."
Set-Location -Path $ProjectRoot

$Cmd = "g++ -std=c++23 -O3 -Isrc src/main.cpp src/io/file_export.cpp -o quantum_sim.exe"

Write-Host "Compilando SimuQuant..." -ForegroundColor Cyan
Invoke-Expression $Cmd
if ($LASTEXITCODE -ne 0) { 
    Write-Host "❌ Falha na compilação!" -ForegroundColor Red
    exit $LASTEXITCODE 
}

Write-Host "✅ Compilação bem-sucedida!" -ForegroundColor Green
.\quantum_sim.exe