cmake_minimum_required(VERSION 3.17)

project(arcade)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_LIBRARY_OUTPUT_DIRECTORY ../../../../lib)

add_library( 
        ncurses SHARED
        NCursesWindow.hpp
        NCursesWindow.cpp
        NCursesModule.hpp
        NCursesModule.cpp
)
target_link_libraries(
    ncurses
        # ncurses
)

set_target_properties(ncurses PROPERTIES PREFIX "arcade_")