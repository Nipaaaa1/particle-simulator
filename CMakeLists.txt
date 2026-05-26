cmake_minimum_required(VERSION 3.20)

project(particle-simulator VERSION 1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_executable(particle-simulator
    src/main.cpp
)

target_include_directories(particle-simulator PRIVATE
    include
)
