cmake_minimum_required(VERSION 3.29)
project(QuantumEmulator C)

set(CMAKE_C_STANDARD 11)


add_executable(QuantumEmulator src/main.c
        include/complex.h
        src/complex.c
        include/quantum.h
        src/quantum.c)

add_executable(Test tests/test1.c
        src/quantum.c
        src/complex.c
)
target_include_directories(Test PRIVATE
        ${PROJECT_SOURCE_DIR}/include)

target_include_directories(QuantumEmulator PRIVATE
        ${PROJECT_SOURCE_DIR}/include
)