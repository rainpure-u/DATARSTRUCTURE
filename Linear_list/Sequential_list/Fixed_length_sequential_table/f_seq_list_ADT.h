#ifndef SEQ_LIST_ADT_H
#define SEQ_LIST_ADT_H

#define MAXSIZE 100 // 顺序表最大容量

typedef int dataType; // 定义数据类型为整型

// 顺序表结构体定义
typedef struct
{
    dataType data[MAXSIZE]; // 存储元素的数组
    int length;             // 表示当前表中元素的个数
} f_seq_list;

#endif