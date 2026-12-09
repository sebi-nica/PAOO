cmake_minimum_required(VERSION 3.10)

project(lucrare7 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(lucrare7
        src/main.cpp
        src/Forma.cpp
        src/Cerc.cpp
        src/Dreptunghi.cpp
)
target_include_directories(lucrare7 PRIVATE inc)
