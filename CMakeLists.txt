cmake_minimum_required(VERSION 3.17)

project(arcade)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ..)


add_subdirectory(
        src/graphics/NCURSES
        src/graphics/SFML
)

add_subdirectory(
        # src/graphics/SFML
        # src/graphics/SFML
        src/graphics/SDL2
)

add_subdirectory(
        src/graphics/ncurses
)

add_subdirectory(
        src/game/Pacman
)

add_subdirectory(
        src/game/Nibbler
)

add_executable(
        arcade
            include/Arcade.hpp
            error_handling/CommandLineError.hpp
            Module/IGraphicsModule.hpp

            src/Main.cpp
            src/game_loop.cpp

            error_handling/DynamicError.hpp
            src/dynamic_load/DynamicLoader.hpp
            src/dynamic_load/DynamicLoader.cpp

            src/core/core.hpp
)

target_compile_options(
    arcade PRIVATE
        -Wall
        -Wextra
        -Weffc++
        -g3
)

target_link_libraries(
        arcade PRIVATE
            dl
)

target_include_directories(
        arcade PRIVATE
            error_handling
            include
            Module
            src/dynamic_load
            src/game
            src/graphics
            src/graphics/interfaces
            System
)

