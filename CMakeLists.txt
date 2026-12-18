cmake_minimum_required(VERSION 3.10)
project(ECE-Algo C)

add_executable(main main.c
        tp/structure/nbrRationnel.c
        tp/structure/nbrRationnel.h
        tp/structure/run.c
        tp/IntCollect/Intcollect.h
        tp/IntCollect/IntCollect.c
        tp/IntCollect/run.c
)
