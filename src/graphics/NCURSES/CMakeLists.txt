cmake_minimum_required(VERSION 3.17)

project(arcade)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_LIBRARY_OUTPUT_DIRECTORY ${PROJECT_SOURCE_DIR}/../../../lib)

add_library( 
        ncurses SHARED
        Window.hpp
        Window.cpp
        Module.hpp
        Module.cpp
)
target_link_libraries(
    ncurses
        # ncurses
)

target_include_directories(
        ncurses PRIVATE
            ../../../error_handling
            ../../../src/core
            ../../../include
)

set_target_properties(ncurses PROPERTIES PREFIX "arcade_")