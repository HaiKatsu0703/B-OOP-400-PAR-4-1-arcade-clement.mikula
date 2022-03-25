cmake_minimum_required(VERSION 3.17)

project(arcade)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_LIBRARY_OUTPUT_DIRECTORY ../../../../lib)

add_library(
        sdl2 SHARED
        Window.hpp
        Window.cpp
)

target_link_libraries(
        sdl2
            SDL2
)

target_include_directories(
        ../interfaces
        ../../../src/core
        ../../../include
)

set_target_properties(sdl2 PROPERTIES PREFIX "arcade_")
