cmake_minimum_required(VERSION 3.29)
project(QuantumEmulator C)

set(CMAKE_C_STANDARD 11)

add_executable(QuantumEmulator src/main.c
        include/complex.h
        src/complex.c)
