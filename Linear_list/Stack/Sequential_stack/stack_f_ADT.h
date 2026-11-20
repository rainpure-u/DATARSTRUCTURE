#ifndef STACK_F_ADT_H
#define STACK_F_ADT_H

#include "stack_ADT.h"

void init_stack(stack *S);
int is_empty_stack(stack *S);
int is_full_stack(stack *S);
int push_stack(stack *S, dataType e);
int pop_stack(stack *S, dataType *e);
int clear_stack(stack *S);
int get_length_stack(stack *S);
dataType get_top_stack(stack *S);
dataType get_buttom_stack(stack *S);
void display_stack(stack *S);
// 此处也可以添加统一集成的异常提示函数，为了方便展示底层细节，这里省略

#endif 