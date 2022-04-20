cmake_minimum_required(VERSION 3.17)

project(arcade)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ..)
set(SOURCE_FILES
        ./src/main.cpp
        ./src/game_loop.cpp
        ./src/dynamic_load/DynamicLoader.cpp)

add_subdirectory(src/graphics/sfml)

add_subdirectory(src/graphics/sdl2)

add_subdirectory(src/graphics/ncurses)

add_subdirectory(src/game/pacman)

add_subdirectory(src/game/nibbler)

add_executable(arcade ${SOURCE_FILES})

target_compile_options(arcade PRIVATE
        -Wall
        -Wextra
        -Weffc++
        -g3
)

target_link_libraries(arcade PRIVATE
        dl
)

target_include_directories(arcade PRIVATE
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
