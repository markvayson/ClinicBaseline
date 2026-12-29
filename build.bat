@echo off
setlocal
set MSBUILD=C:\Program Files\Microsoft Visual Studio\18\Community\MSBuild\Current\bin\MSBuild.exe
echo Building ClinicBaseline Release^|x64...
"%MSBUILD%" "ClinicBaseline\ClinicBaseline.vcxproj" /p:Configuration=Release /p:Platform=x64 /t:Rebuild /v:minimal
echo.
echo Build exit code: %ERRORLEVEL%
