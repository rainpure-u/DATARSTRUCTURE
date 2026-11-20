add_executable(s_lin_list
    s_lin_list_f_ADT.c
    s_lin_list_main.c
    s_lin_list_service.c
    )
target_include_directories(s_lin_list PRIVATE ${CMAKE_CURRENT_SOURCE_DIR})