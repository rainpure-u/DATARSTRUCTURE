add_executable( stack
    stack_f_ADT.c
    stack_main.c
    stack_service.c
)
target_include_directories(stack PRIVATE ${CMAKE_CURRENT_SOURCE_DIR})