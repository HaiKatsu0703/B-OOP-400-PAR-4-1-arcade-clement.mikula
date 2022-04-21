cmake_minimum_required(VERSION 3.17)

project(arcade)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_LIBRARY_OUTPUT_DIRECTORY ${PROJECT_SOURCE_DIR}/../../../lib)

add_library(sdl2 SHARED
        SDL2Module.cpp
        SDL2Module.hpp
        LibSymbols.cpp
        DrawShapes.cpp)

target_link_libraries(
        sdl2
            SDL2
            SDL2_ttf
            SDL2_image
            SDL2_gfx
)

target_include_directories(sdl2 PRIVATE
        ../../../error_handling
        ../../../module
        ../../../system
        ../../../src/core
        ../../../include
        )

set_target_properties(sdl2 PROPERTIES PREFIX "arcade_")
