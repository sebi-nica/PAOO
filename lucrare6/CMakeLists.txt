cmake_minimum_required(VERSION 3.10)

project(lucrare6 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(lucrare6
        src/main.cpp
        src/Resursa.cpp
        src/Mutex.cpp
        src/Lock.cpp
        src/Buffer.cpp
)
target_include_directories(lucrare6 PRIVATE inc)
