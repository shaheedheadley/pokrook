# specify cmake version
cmake_minimum_required(VERSION 3.10)

# project + language info
project(pokrook CXX)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
# make executable
add_executable(pokrook_bot src/main.cpp)
