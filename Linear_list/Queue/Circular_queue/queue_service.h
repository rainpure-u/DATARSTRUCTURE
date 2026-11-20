#ifndef QUEUE_SERVICE_H
#define QUEUE_SERVICE_H
#include "queue_f_ADT.h"

void init_s_queue(queue *Q);
void is_empty_s_queue(queue *Q);
void is_full_s_queue(queue *Q);
void enqueue_s_queue(queue *Q);
void dequeue_s_queue(queue *Q);
void clear_s_queue(queue *Q);
void get_length_s_queue(queue *Q);
void get_front_s_queue(queue *Q);
void display_s_queue(queue *Q);

#endif
