cmake_minimum_required(VERSION 3.17)

project(arcade)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_LIBRARY_OUTPUT_DIRECTORY ${PROJECT_SOURCE_DIR}/../../../lib)

add_library(
        pacman SHARED
        Pacman.cpp
        Pacman.hpp
        LibSymbols.cpp
)

target_link_libraries(
        pacman
            sfml-graphics
            sfml-window
            sfml-system
)

target_include_directories(
        pacman PRIVATE
        ../../../error_handling
        ../../../src/core
        ../../../include
        ../../../System
        ../../../Module
            ../interfaces
)

set_target_properties(pacman PROPERTIES PREFIX "arcade_")
