#ifndef LINKED_QUEUE_ADT_H
#define LINKED_QUEUE_ADT_H

#define MAXSIZE 100 // 队列最大容量
typedef int dataType;
typedef struct queue_node
{
    dataType data;
    struct queue_node *next;
}queue_node,*queue_ptr;

typedef struct 
{
    queue_ptr front;
    queue_ptr rear;
}linked_queue;

#endif