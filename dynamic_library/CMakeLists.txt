cmake_minimum_required(VERSION 3.17)

project(arcade)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_LIBRARY_OUTPUT_DIRECTORY ../../lib)

add_library(
        test SHARED
        TestLib.cpp
)

add_library(
        second SHARED
        SecondTest.cpp
)