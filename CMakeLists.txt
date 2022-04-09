cmake_minimum_required(VERSION 3.17)

project(arcade)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ..)
set(CMAKE_LIBRARY_OUTPUT_DIRECTORY  ../lib)


add_subdirectory(
        src/graphics/NCURSES
        src/graphics/SFML
)
add_subdirectory(
        # src/graphics/SFML
        src/graphics/SDL2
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
            src/core
            src/dynamic_load
            src/game
            src/graphics
            src/graphics/interfaces
            System
)

add_library(
        nibbler SHARED
        src/game/Nibbler/Nibbler.cpp
        src/game/Nibbler/Nibbler.hpp
        src/game/Nibbler/LibSymbols.cpp
)

target_include_directories(
        nibbler PRIVATE
        error_handling
        include
        Module
        src/core
        src/dynamic_load
        src/game
        System
)

set_target_properties(nibbler PROPERTIES PREFIX "arcade_")