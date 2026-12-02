#include "queue_f_ADT.h"
#include <stdio.h>
#include <stdlib.h>

// 1.初始化队列为空队列
void init_queue(queue *Q)
{
    if (Q == NULL)
    {
        printf("队列不存在！\n");
        return;
    }
    Q->data = (dataType *)malloc(sizeof(dataType) * MAXSIZE);
    if (Q->data == NULL)
    {
        printf("队列内存分配失败！\n");
        return;
    }
    Q->front = Q->rear = 0;
}

// 2.判断队列是否为空
int is_empty_queue(queue *Q)
{
    if (Q == NULL || Q->data == NULL)  
    {
        return QUEUE_ERROR;
    }
    return (Q->front == Q->rear) ? 1 : 0;
}

// 3.判断队列是否已满（循环队列特色）
int is_full_queue(queue *Q)
{
    if (Q == NULL || Q->data == NULL)  
    {
        return QUEUE_ERROR;
    }
    return ((Q->rear + 1) % MAXSIZE == Q->front || get_length_queue(Q) == MAXSIZE - 1)? 1 : 0;
}

// 4.将元素入队
int enqueue(queue *Q, dataType e)
{
    if(Q == NULL || Q->data == NULL)
    {
        return QUEUE_ERROR;
    }
    if(is_full_queue(Q))
    {
        return QUEUE_NONE;
    }
    Q->data[Q->rear] = e;
    Q->rear = (Q->rear + 1) % MAXSIZE;  // 队尾指针后移一位，当队列头、尾不严格满足rear<=front时,亦可作此处理
    return QUEUE_OK;
}

// 5.将元素出队
int dequeue(queue *Q, dataType *e)
{
    if(Q == NULL || Q->data == NULL)
    {
        return QUEUE_ERROR;
    }
    if(is_empty_queue(Q))
    {
        return QUEUE_NONE;
    }
    *e = Q->data[Q->front];
    Q->front = (Q->front + 1) % MAXSIZE;  // 队头指针后移一位，当队列头、尾不严格满足rear<=front时,亦可作此处理
    return QUEUE_OK;
}

// 6.清空队列
int clear_queue(queue *Q)
{   
    if(Q == NULL || Q->data == NULL)
    {
        return QUEUE_ERROR;
    }
    if(is_empty_queue(Q))
    {
        return QUEUE_NONE;
    }

    Q->front = Q->rear = 0; // 此处是将队头队尾指针恢复到初始化的状态
    return QUEUE_OK;
}

// 7.获取队列长度
int get_length_queue(queue *Q)
{
    if (Q == NULL || Q->data == NULL) 
    {
        return QUEUE_ERROR;
    }
    if(is_empty_queue(Q))
    {
        return 0;
    }
    return (Q->rear - Q->front + MAXSIZE) % MAXSIZE;
}

// 8.获取队头元素
int get_front_queue(queue *Q, dataType *e)
{
    if (Q == NULL || Q->data == NULL || e == NULL) 
    {
        return QUEUE_ERROR;
    }
    if(is_empty_queue(Q))
    {
        return QUEUE_NONE;
    }
    *e = Q->data[Q->front];
    return QUEUE_OK;
}

// 9.显示全队
void display_queue(queue *Q)
{
    if (Q == NULL)
    {
        printf("队列不存在！\n");
        return;
    }
    if(Q->data == NULL)
    {
        printf("队列内存分配失败！\n");
        return;
    }

    if (Q->front == Q->rear) // 队空的情况
    {
        printf("队列为空！\n");
        return;
    }
    for (int i = Q->front; i != Q->rear; i = (i + 1) % MAXSIZE) 
    {
        printf("[%d]%d ", i, Q->data[i]);
    }
    printf("\n");
}