cmake_minimum_required(VERSION 3.17)

project(arcade)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ../)


add_subdirectory(
        dynamic_library
)

add_executable(
        arcade
            src/Main.cpp
            include/Arcade.hpp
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
)

target_include_directories(
        arcade PRIVATE
            include
            src/dynamic_load
)
