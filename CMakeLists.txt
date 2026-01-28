cmake_minimum_required(VERSION 4.1)
project(geometric_shapes)

set(CMAKE_CXX_STANDARD 23)

add_executable(geometric_shapes main.cpp
        " triangle.cpp"
        " triangle.h"
        rhombus.cpp
        rhombus.h
        circle.cpp
        circle.h)
