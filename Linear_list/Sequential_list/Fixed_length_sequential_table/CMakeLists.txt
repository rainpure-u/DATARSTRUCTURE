add_executable(fixed_seq_list
    f_seq_list_main.c
    f_seq_list_service.c
    f_seq_list_f_ADT.c
)
target_include_directories(fixed_seq_list PRIVATE ${CMAKE_CURRENT_SOURCE_DIR})

