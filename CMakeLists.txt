cmake_minimum_required(VERSION 4.4)
project(Data_structures_with_pointers)

set(CMAKE_CXX_STANDARD 26)

add_executable(Data_structures_with_pointers main.cpp
        node.h
        linkedList.h
        linkedList.cpp
        node.cpp)
