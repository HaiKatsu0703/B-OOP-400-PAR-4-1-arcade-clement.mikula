cmake_minimum_required(VERSION 3.17)

project(arcade)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_LIBRARY_OUTPUT_DIRECTORY ../../../lib)
set_target_properties(sfml PROPERTIES PREFIX "arcade_")

add_library(
        sfml SHARED
            SFMLWindow.hpp
            SFMLWindow.cpp
)