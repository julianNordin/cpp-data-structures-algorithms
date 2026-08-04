cmake_minimum_required(VERSION 3.16)
project(SearchingHashing LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(searching_hashing
    src/main.cpp
    src/Algoritmer.cpp
    src/Output.cpp
    src/Timer.cpp
    src/dataGeneration.cpp
    src/static_data.cpp
)
target_include_directories(searching_hashing PRIVATE src)
