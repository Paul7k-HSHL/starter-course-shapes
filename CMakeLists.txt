cmake_minimum_required(VERSION 3.3)
project(starter_course_shapes)

set(CMAKE_CXX_STANDARD 23)

add_executable(starter_course_shapes
        main.cpp
        src/Util.h
        src/console-canvas/ConsoleCanvas.h
)
