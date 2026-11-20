add_executable(d_seq_list
    d_seq_list_f_ADT.c
    d_seq_list_main.c
    d_seq_list_service.c
)
target_include_directories(d_seq_list PRIVATE ${CMAKE_CURRENT_SOURCE_DIR})
