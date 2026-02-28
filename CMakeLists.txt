cmake_minimum_required(VERSION 3.31)
project(LookAtOpenCV)

set(CMAKE_CXX_STANDARD 20)
find_package(OpenCV REQUIRED)
include_directories(${OpenCV_INCLUDE_DIRS})

add_executable(LookAtOpenCV
        main.cpp
        exceptions/base_exception.hpp
        exceptions/Main_exceptions.hpp
)
target_link_libraries(LookAtOpenCV ${OpenCV_LIBS})

target_sources(LookAtOpenCV
        PUBLIC
        FILE_SET all_my_modules TYPE CXX_MODULES FILES
        libio.cppm
)
