#ifndef STACK_SERVICE_H
#define STACK_SERVICE_H

#include "stack_ADT.h"
#include "stack_f_ADT.h"

void init_s_stack(stack *S);
void is_empty_s_stack(stack *S);
void is_full_s_stack(stack *S);
void push_s_stack(stack *S);
void pop_s_stack(stack *S);
void clear_s_stack(stack *S);
void get_length_s_stack(stack *S);
void get_top_s_stack(stack *S);
void get_buttom_s_stack(stack *S);
void display_s_stack(stack *S);

#endif 