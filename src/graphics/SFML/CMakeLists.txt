cmake_minimum_required(VERSION 3.17)

project(arcade)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_LIBRARY_OUTPUT_DIRECTORY ../../../../lib)

add_library(
        sfml SHARED
        SFMLWindow.hpp
        SFMLWindow.cpp
        Window.hpp
        Window.cpp
        Game.hpp
        Game.cpp
        Player.hpp
        Player.cpp
)
target_link_libraries(
        sfml
            sfml-graphics
            sfml-window
            sfml-system
)

target_include_directories(
        sfml PRIVATE
            ../../../error_handling
            ../../../src/core
            ../../../include
            ../interfaces
)
target_link_libraries(
        sfml
            sfml-graphics
            sfml-window
            sfml-system
)
target_link_libraries(
        sfml
            sfml-graphics
            sfml-window
            sfml-system
)
target_link_libraries(
        sfml
            sfml-graphics
            sfml-window
            sfml-system
)

set_target_properties(sfml PROPERTIES PREFIX "arcade_")
