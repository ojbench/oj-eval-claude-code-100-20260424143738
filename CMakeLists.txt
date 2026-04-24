cmake_minimum_required(VERSION 3.10)
project(problem_100)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(code main.cpp)

# Target C++17 for better performance with 64-bit integers
set_property(TARGET code PROPERTY CXX_STANDARD 17)