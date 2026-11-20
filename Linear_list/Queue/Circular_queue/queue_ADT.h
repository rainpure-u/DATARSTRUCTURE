#ifndef CIRCULAR_QUEUE_ADT_H
#define CIRCULAR_QUEUE_ADT_H
#define MAXSIZE 100 // 队列最大容量

// 此处使用顺序队列实现，数据用动态数组存储
typedef int dataType;

typedef struct 
{
    dataType *data;         //保存数据的动态数组
    int front;              //记录队头位置
    int rear;               //记录队尾位置
} queue;

#endif