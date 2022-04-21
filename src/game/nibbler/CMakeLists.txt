cmake_minimum_required(VERSION 3.17)

project(arcade)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_LIBRARY_OUTPUT_DIRECTORY ${PROJECT_SOURCE_DIR}/../../../lib)
set(SOURCE_FILES
        Events.cpp
        Nibbler.cpp
        Nibbler.hpp
        Rendering.cpp
        LibSymbols.cpp
        Score.cpp
        GameLayers.cpp
        MenuLayers.cpp)

add_library(nibbler SHARED ${SOURCE_FILES})

target_include_directories(
        nibbler PRIVATE
        ../../../error_handling
        ../../../src/core
        ../../../include
        ../../../system
        ../../../module
)

set_target_properties(nibbler PROPERTIES PREFIX "arcade_")
