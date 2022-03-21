cmake_minimum_required(VERSION 3.17)

project(arcade)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ../)


add_subdirectory(
        dynamic_library
        graphics/SFML
)

add_executable(
        arcade

            include/Arcade.hpp
            include/Bot.hpp
            include/CommandLineError.hpp
            include/Game.hpp
            include/IDisplayModule.hpp
            include/Player.hpp
            include/Window.hpp

            src/game/Bot.cpp
            src/game/Game.cpp
            src/Main.cpp
            src/game/Player.cpp
            src/graphics/Window.cpp


            src/dynamic_load/DynamicError.hpp
            src/dynamic_load/DynamicLoader.hpp
)

target_compile_options(
    arcade PRIVATE
        -Wall
        -Wextra
        -Weffc++
)

target_link_libraries(
        arcade PRIVATE
            dl
            sfml-graphics
            sfml-window
            sfml-system
)

target_include_directories(
        arcade PRIVATE
            include
            src/dynamic_load
)
