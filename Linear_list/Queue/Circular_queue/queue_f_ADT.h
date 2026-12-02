#ifndef QUEUE_F_ADT_H
#define QUEUE_F_ADT_H

#include "queue_ADT.h"

#define QUEUE_OK    1
#define QUEUE_NONE  0
#define QUEUE_ERROR -1

void init_queue(queue *Q);
int is_empty_queue(queue *Q);
int is_full_queue(queue *Q);
int enqueue(queue *Q, dataType e);
int dequeue(queue *Q, dataType *e);
int clear_queue(queue *Q);
int get_length_queue(queue *Q);
int get_front_queue(queue *Q, dataType *e);
void display_queue(queue *Q);
// 此处也可以添加统一集成的异常提示函数，为了方便展示底层细节，这里省略

#endif
