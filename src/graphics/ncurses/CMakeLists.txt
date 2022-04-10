cmake_minimum_required(VERSION 3.17)

project(arcade)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_LIBRARY_OUTPUT_DIRECTORY ${PROJECT_SOURCE_DIR}/../../../lib)

add_library( 
        curses SHARED
        Ncurses.cpp
        Ncurses.hpp
        LibSymbols.cpp
)
target_link_libraries(
    curses
        ncurses
)

target_include_directories(
        curses PRIVATE
            ../../../error_handling
            ../../core
            ../../../include
            ../../../Module
)

set_target_properties(curses PROPERTIES PREFIX "arcade_n")