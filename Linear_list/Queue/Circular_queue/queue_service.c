#include "queue_f_ADT.h"
#include <stdio.h>
#define ERROR -1

void init_s_queue(queue *Q)
{
    init_queue(Q);
}

void is_empty_s_queue(queue *Q)
{
    if (is_empty_queue(Q) == 1)
    {
        printf("队列为空！\n");
    }
    else if(is_empty_queue(Q) == ERROR)
    {
        printf("队列异常！\n");
    }
    else
    {
        printf("队列非空！\n");
    }
}

void is_full_s_queue(queue *Q)
{
    if (is_full_queue(Q) == 1)
    {
        printf("队列已满！\n");
    }
    else if(is_full_queue(Q) == ERROR)
    {
        printf("队列异常！\n");
    }
    else
    {
        printf("队列非满！\n");
    }
}

void enqueue_s_queue(queue *Q)
{
    int e;
    printf("请输入要入队的元素：");
    scanf("%d", &e);
    if (enqueue(Q, e) == 1)
    {
        printf("入队成功！\n");
    }
    else if(enqueue(Q, e) == ERROR)
    {
        printf("队列异常！\n");
    }
    else
    {
        printf("入队失败！队列已满！\n");
    }
}

void dequeue_s_queue(queue *Q)
{
    int ac_e= 0;
    if(dequeue(Q, &ac_e) == 1)
    {
        printf("出队成功！\n");
        printf("出队的元素为：%d\n", ac_e);
    }
    else if(dequeue(Q, &ac_e) == ERROR)
    {
        printf("队列异常！\n");
    }
    else
    {
        printf("出队失败！队列为空！\n");
    }
}

void clear_s_queue(queue *Q)
{
    if(clear_queue(Q) == 1)
    {
        printf("清空成功！\n");
    }
    else if(clear_queue(Q) == ERROR)
    {
        printf("队列异常！\n");
    }
    else
    {
        printf("队列已经为空！\n");
    }
}

void get_length_s_queue(queue *Q)
{
    if(get_length_queue(Q) == ERROR)
    {
        printf("队列异常！\n");
    }
    else
    {
        printf("队列的长度为：%d\n", get_length_queue(Q));
    }
}

void get_front_s_queue(queue *Q)
{
    if(get_front_queue(Q) == 0)
    {
        printf("队列为空,没有队头元素\n");
    }
    else if(get_front_queue(Q) == ERROR)
    {
        printf("队列异常！\n");
    }
    else
    {
        printf("队列的队头元素为：%d\n", get_front_queue(Q));
    }
}

void display_s_queue(queue *Q)
{
    display_queue(Q);
}