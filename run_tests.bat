@echo off
chcp 1251 > nul

echo ==================================================
echo               RUNNING AUTOMATIC TESTS
echo ==================================================

rem --- TEST 1 ---
ppractice.exe < 01-example.input.txt > 01-example.actual.txt 2>NUL
fc /w /L /N 01-example.actual.txt 01-example.expected.txt > nul
if errorlevel 1 (
    echo TEST 01 FAILED
    fc /w /L /N 01-example.actual.txt 01-example.expected.txt
) else (
    echo TEST 01 PASSED
)

echo --------------------------------------------------

rem --- TEST 2 ---
ppractice.exe < 02-alignment.input.txt > 02-alignment.actual.txt 2>NUL
fc /w /L /N 02-alignment.actual.txt 02-alignment.expected.txt > nul
if errorlevel 1 (
    echo TEST 02 FAILED
    fc /w /L /N 02-alignment.actual.txt 02-alignment.expected.txt
) else (
    echo TEST 02 PASSED
)

echo --------------------------------------------------

rem --- TEST 3 ---
ppractice.exe < 03-scaling.input.txt > 03-scaling.actual.txt 2>NUL
fc /w /L /N 03-scaling.actual.txt 03-scaling.expected.txt > nul
if errorlevel 1 (
    echo TEST 03 FAILED
    fc /w /L /N 03-scaling.actual.txt 03-scaling.expected.txt
) else (
    echo TEST 03 PASSED
)

echo ==================================================
pause