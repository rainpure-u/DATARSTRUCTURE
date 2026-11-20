@echo off
setlocal enabledelayedexpansion

REM ============================================
REM  One-click build script (C project)
REM  Double-click this file to compile all .c files
REM ============================================

REM 1. Switch to this script's own directory
cd /d "%~dp0"

REM 2. Compiler path (C compiler, gcc not g++)
set CC=C:\mingw-w64-gcc-14.3-stable-r43\bin\gcc.exe

REM 3. Output executable name (change this line to rename)
set EXE=traversing_binary_tree.exe

REM 4. Collect all .c files in this directory
set SRC=
for %%f in (*.c) do set SRC=!SRC! "%%f"

if "!SRC!"=="" (
    echo [WARN] No .c source files found in this directory.
    pause
    exit /b
)

REM 5. Compile all .c files
%CC% -std=c11 -I. !SRC! -o %EXE%

REM 6. Report result
if errorlevel 1 (
    echo.
    echo [FAIL] Compile failed. See errors above.
) else (
    echo.
    echo [OK] Compile succeeded. Output: %EXE%
)

echo.
pause
