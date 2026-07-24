cmake_minimum_required(VERSION 3.10)
project(cppLesson CXX)
set(CMAKE_CXX_STANDARD 11)
include_directories(include)
add_executable(app 
main.cpp 
src/Book.cpp
)