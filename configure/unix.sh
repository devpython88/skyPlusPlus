cd build
mkdir dist_unix
mkdir dist_unix/include

cp -r ../src/sky++ dist_unix/include
cp ../src/sky++.hpp dist_unix/include
tar -czvf sky++_distribution.tar.gz dist_unix

cd ..