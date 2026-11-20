#ifndef D_SEQ_LIST_ADT_H
#define D_SEQ_LIST_ADT_H


#define LIST_INIT_SIZE 10 // 定义顺序表的初始容量
#define LIST_INCREMENT 1  // 定义顺序表的容量增量

typedef int dataType; // 定义数据类型为整型
typedef struct
{
    dataType *data; // 动态分配的数组指针
    int length;     // 顺序表的长度（实际元素个数）
    int size;       // 顺序表的容量（允许的存储空间，可以扩或缩）
} d_seq_list;

#endif // D_SEQ_LIST_ADT_H
// 动态分配的顺序表本质是一个动态数组，具有可变的长度和容量。它可以在运行时根据需要动态分配和释放内存，从而实现对顺序表的灵活管理。