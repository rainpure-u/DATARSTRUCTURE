#ifndef STACK_F_ADT_H
#define STACK_F_ADT_H

#include "stack_ADT.h"

#define STACK_OK    1
#define STACK_NONE  0
#define STACK_ERROR -1

void init_stack(stack *S);
int is_empty_stack(stack *S);
int is_full_stack(stack *S);
int push_stack(stack *S, dataType e);
int pop_stack(stack *S, dataType *e);
int clear_stack(stack *S);
int get_length_stack(stack *S);
int get_top_stack(stack *S, dataType *e);
int get_bottom_stack(stack *S, dataType *e);
void display_stack(stack *S);
// 此处也可以添加统一集成的异常提示函数，为了方便展示底层细节，这里省略

#endif 