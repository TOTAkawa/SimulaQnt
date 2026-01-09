@echo off
set PATH=C:\msys64\mingw64\bin;%PATH%
echo Compilando SimuQuant com MinGW64 (MSYS2)...
g++ -std=c++17 -O2 -Isrc src/main.cpp src/core/state.cpp -o quantum_sim.exe
if %errorlevel% == 0 (
    echo.
    echo ✅ SimuQuant compilado com sucesso!
    echo.
    quantum_sim.exe
) else (
    echo.
    echo ❌ Erro na compilacao.
    pause
)