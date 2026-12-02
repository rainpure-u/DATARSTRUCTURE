#ifndef QUEUE_ADT_H
#define QUEUE_ADT_H
#include "LinkedBTree_ADT.h"
typedef BTreeNode* QueueType;
#define QUEUE_SIZE 1024

// 存放二叉树节点的顺序队列
typedef struct Queue{
    QueueType data[QUEUE_SIZE];
    int front;
    int rear;
}Queue;

#endif