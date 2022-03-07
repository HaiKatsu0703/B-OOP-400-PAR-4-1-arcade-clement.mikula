cmake_minimum_required(VERSION 3.17)

project(arcade)

include_directories(src)
include_directories(src/dynamic_load)

add_executable(arcade
        src/Main.cpp)