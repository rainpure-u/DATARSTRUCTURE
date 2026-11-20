#ifndef SEQUENTIAL_QUEUE_ADT_H
#define SEQUENTIAL_QUEUE_ADT_H

// 顺序队列采用顺序存储
#define MAXSIZE 100 // 队列最大容量
typedef int dataType;
typedef struct seq_queue
{
    dataType data[MAXSIZE];  // 保存数据的数组
    int front; // 队头指针
    int rear; // 队尾指针
}seq_queue;

#endif