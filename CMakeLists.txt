cmake_minimum_required(VERSION 3.12)
project(skypp LANGUAGES CXX)

set(TARGET_MAIN src/main.cpp)

add_executable(test ${TARGET_MAIN})