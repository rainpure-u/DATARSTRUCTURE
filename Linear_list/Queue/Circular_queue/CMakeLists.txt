add_executable( queue
    queue_main.c
    queue_service.c
    queue_f_ADT.c
)
target_include_directories(queue PRIVATE ${CMAKE_CURRENT_SOURCE_DIR})
