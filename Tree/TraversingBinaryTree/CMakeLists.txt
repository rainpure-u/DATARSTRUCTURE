cmake_minimum_required(VERSION 3.15)
project(TraversingBinaryTree C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)

add_executable(traversing_binary_tree
    Main.c
    Btree_f_ADT.c
    Stack_f_ADT.c
)

target_include_directories(traversing_binary_tree PRIVATE ${CMAKE_CURRENT_SOURCE_DIR})
