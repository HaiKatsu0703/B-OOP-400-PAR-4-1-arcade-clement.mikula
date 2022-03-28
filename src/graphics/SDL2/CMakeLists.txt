cmake_minimum_required(VERSION 3.17)

project(arcade)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_LIBRARY_OUTPUT_DIRECTORY ../../../../lib)

add_library(
        sdl2 SHARED
        SDL2Module.cpp
        SDL2Module.hpp
        Window.hpp
        Window.cpp
)

target_link_libraries(
        sdl2
            SDL2
)

target_include_directories(
        sdl2 PRIVATE
            ../../../error_handling
            ../../../src/core
            ../../../include
            ../interfaces
)

set_target_properties(sdl2 PROPERTIES PREFIX "arcade_")
