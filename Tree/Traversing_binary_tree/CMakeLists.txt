add_executable(traversing_binary_tree
    Main.c
    Service.c
)

target_include_directories(traversing_binary_tree PRIVATE ${CMAKE_CURRENT_SOURCE_DIR})
target_link_libraries(traversing_binary_tree PRIVATE common_adt)
