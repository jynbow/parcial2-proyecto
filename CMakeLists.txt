cmake_minimum_required(VERSION 3.20)
project(RegistroAcademico LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)

include_directories(include)

add_executable(RegistroAcademico
        src/main.cpp
        src/RegistroAcademico.cpp
)