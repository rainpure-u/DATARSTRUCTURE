add_executable(threaded_binary_tree
    Main.c
    Service.c
    CreatingThreadedBTree.c
)

target_include_directories(threaded_binary_tree PRIVATE ${CMAKE_CURRENT_SOURCE_DIR})
target_link_libraries(threaded_binary_tree PRIVATE common_adt)
