cmake_minimum_required(VERSION 4.1)
project(TP_Plymorphisme)

set(CMAKE_CXX_STANDARD 20)

add_executable(TP_Plymorphisme main.cpp
        Figure.cpp
        Figure.h
        Triangle.cpp
        Triangle.h
        Carre.cpp
        Carre.h
)
