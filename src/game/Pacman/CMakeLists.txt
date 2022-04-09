cmake_minimum_required(VERSION 3.17)

project(arcade)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_LIBRARY_OUTPUT_DIRECTORY ${PROJECT_SOURCE_DIR}/../../../lib)

add_library(
        pacman SHARED
        SFMLWindow.hpp
        SFMLWindow.cpp
        Window.hpp
        Window.cpp
        Game.hpp
        Game.cpp
        Player.hpp
        Player.cpp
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
            ../../../src/dynamic_load
            ../../../include
            ../interfaces
)
target_link_libraries(
        pacman
            sfml-graphics
            sfml-window
            sfml-system
)

set_target_properties(pacman PROPERTIES PREFIX "arcade_")
