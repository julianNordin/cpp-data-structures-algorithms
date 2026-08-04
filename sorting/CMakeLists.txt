cmake_minimum_required(VERSION 3.16)
project(Sorting LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(sorting src/Main.cpp src/Sorting.cpp)
target_include_directories(sorting PRIVATE src)
