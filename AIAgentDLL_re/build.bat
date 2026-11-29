@echo off
setlocal
set "MSVC=C:\Program Files (x86)\Microsoft Visual Studio\2022\BuildTools\VC\Tools\MSVC\14.44.35207"
set "SDKV=10.0.26100.0"
set "WIN=C:\Program Files (x86)\Windows Kits\10"
set "OUT=%~dp0build"
if not exist "%OUT%" mkdir "%OUT%"
"%MSVC%\bin\Hostx64\x64\cl.exe" /nologo /EHsc /O2 /utf-8 /LD /Fe:"%OUT%\AIAgentDLL.dll" ^
  /I"%MSVC%\include" /I"%WIN%\Include\%SDKV%\ucrt" /I"%WIN%\Include\%SDKV%\um" /I"%WIN%\Include\%SDKV%\shared" ^
  "%~dp0src\AIAgentDLL.cpp" /link /DEF:"%~dp0src\aiagent.def" /LIBPATH:"%MSVC%\lib\x64" /LIBPATH:"%WIN%\Lib\%SDKV%\ucrt\x64" /LIBPATH:"%WIN%\Lib\%SDKV%\um\x64"
if errorlevel 1 (echo BUILD FAILED & exit /b 1)
echo BUILD OK: %OUT%\AIAgentDLL.dll
