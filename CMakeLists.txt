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
            src/graphics/interfaces/IGraphicsModule.hpp
            error_handling/CommandLineError.hpp
        module/IGraphicsModule.hpp

            src/Main.cpp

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
            error_handling
            include
            module
            src/core
            src/dynamic_load
            src/game
            src/graphics
            src/graphics/interfaces
            system
)
