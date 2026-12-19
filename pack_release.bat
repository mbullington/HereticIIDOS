@echo off

set SEVENZIP=c:\Program Files\7-Zip\7z.exe
set "ZIP_NAME=.\release\HereticIIDOS_%DATE:/=-%.zip"

if not exist ".\build\HereticIIDOS.exe" exit /b 1
if exist "%ZIP_NAME%" del /q "%ZIP_NAME%" || exit /b 1

:: Default_H2R.cfg is added with incorrect file path to keep relative file path...
"%SEVENZIP%" a -tzip -mx=7 "%ZIP_NAME%" .\LICENSE .\README.md .\build\HereticIIDOS.exe .\build\Default_H2R.cfg .\build\*.dll -r