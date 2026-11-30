cmake_minimum_required(VERSION 3.27)
project(cppProject)
include_directories("C:\\MinGW\\include\\graphics")
set(CMAKE_CXX_STANDARD 20)

add_executable(cppProject main.cpp
        "OOPs concept/Classes.c"
        Hello.c++
        "D:/New folder/cppProject/DSA")
