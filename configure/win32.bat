@echo off
cd build
mkdir dist
mkdir dist\include

xcopy  "..\src\sky++" dist\include /E /I /H /Y
copy "..\src\sky++.hpp" dist\include
cd..