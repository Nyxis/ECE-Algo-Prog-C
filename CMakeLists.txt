cmake_minimum_required(VERSION 3.10)
project(ECE-Algo C)

add_executable(main main.c
        "main.c M.cpp"
        "tp/nombre rationnel/nombre rationnel.cpp"
        "tp/nombre rationnel/nombre rationnel.h"
        "tp/nombre rationnel/run.c.ixx")
add_executable(ex2 tp/structure/run.c)
