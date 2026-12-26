
cmake_minimum_required(VERSION 3.16)

project(Sorting C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)

add_executable(Sorting
    main.c
    algoritmsort.c
    obmennayasort.c
    sortvstavkami.c
    sortviborom.c
    sortsliyaniyem.c
    DataSort.h
)
