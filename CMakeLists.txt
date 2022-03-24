cmake_minimum_required(VERSION 3.17)

project(arcade)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ../)


add_subdirectory(
        src/graphics/SFML
        src/graphics/SDL2
)

add_executable(
        arcade
            include/Arcade.hpp
        error_handling/CommandLineError.hpp
            include/Game.hpp
        src/graphics/interfaces/IGraphicsModule.hpp
            include/Player.hpp
            include/Window.hpp

            src/Main.cpp

            src/game/Bot.cpp
            src/game/Game.cpp
            src/game/Player.cpp

            src/graphics/Window.cpp
            src/graphics/SFML/SFMLWindow.hpp
            src/graphics/SFML/SFMLWindow.cpp

        error_handling/DynamicError.hpp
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
)

target_include_directories(
        arcade PRIVATE
            error_handling
            include
            src/core
            src/dynamic_load
            src/game
            src/graphics
            src/graphics/interfaces
)
