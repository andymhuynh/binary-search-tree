cmake_minimum_required(VERSION 3.17)
project(Binary_Search_Tree)

set(CMAKE_CXX_STANDARD 14)

set(CMAKE_RUNTIME_OUTPUT_DIRECTORY "${CMAKE_CURRENT_SOURCE_DIR}")

add_executable(Binary_Search_Tree_Driver
        BinarySearchTreeDriver.cpp
        BinarySearchTree.h
        Customer.h
        Customer.cpp
        Date.h
        Date.cpp
)


add_executable(BSTestSection1
        tests/BST_Section1_tests.cpp
        tests/catch.hpp
        BinarySearchTree.h )


add_executable(BSTestSection2
        tests/BST_Section2_tests.cpp
        tests/catch.hpp
        BinarySearchTree.h )

add_executable(BSTestSection3
        tests/BST_Section3_tests.cpp
        tests/catch.hpp
        BinarySearchTree.h )