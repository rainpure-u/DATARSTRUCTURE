#include "stack_f_ADT.h"
#include <stdio.h>
#include <stdlib.h>

// 1.初始化栈为空栈
void init_stack(stack *S) 
{
  if (S == NULL) // 栈不存在时
  {
    printf("栈不存在！\n");
    return;
  }
  S->data = (dataType *)malloc(sizeof(dataType) * MAXSIZE);
  if (S->data == NULL) // 栈内存分配失败时
  {
    printf("栈内存分配失败！\n");
    return;
  }
  S->top = -1;
}

// 2.判断栈是否为空
int is_empty_stack(stack *S) 
{
  if (S == NULL || S->data == NULL) // 栈不存在或栈内存分配失败时
  {
    return STACK_ERROR;
  }
  return (S->top == -1) ? 1 : 0;
}

// 3.判断栈是否已满
int is_full_stack(stack *S) 
{
  if (S == NULL || S->data == NULL) 
  {
    return STACK_ERROR;
  }
  return (S->top >= MAXSIZE - 1) ? 1 : 0;
}
// 4.返回栈的长度/深度
int get_length_stack(stack *S) 
{
  if (S == NULL || S->data == NULL) // 栈不存在或栈内存分配失败时
  {
    return STACK_ERROR;
  }
  if(is_full_stack(S))
  {
    return MAXSIZE;
  }
  return S->top + 1;
}

// 5.将元素压入栈
int push_stack(stack *S, dataType e) 
{
  if (S == NULL || S->data == NULL )
  {
    return STACK_ERROR;
  }
  if (is_full_stack(S))
  {
    return STACK_NONE;
  }

  S->top++;
  S->data[S->top] = e;
  return STACK_OK;
}

// 5.将元素弹出栈（栈顶）
int pop_stack(stack *S, dataType *e) 
{
  if (S == NULL || S->data == NULL || e == NULL) 
  {
    return STACK_ERROR;
  }
  if (is_empty_stack(S))
  {
    return STACK_NONE;
  }
  *e = S->data[S->top];
  S->top--;
  return STACK_OK;
}

// 6.清空栈
int clear_stack(stack *S) 
{
  if (S == NULL || S->data == NULL) 
  {
    return STACK_ERROR;
  }
  if(is_empty_stack(S))
  {
    return STACK_NONE;
  }

  S->top = -1;
  return STACK_OK;
}

// 7.获取栈顶元素
int get_top_stack(stack *S, dataType *e) 
{
  if (S == NULL || S->data == NULL || e == NULL) 
  {
    return STACK_ERROR;
  }
  if (is_empty_stack(S))
  {
    return STACK_NONE;
  }
  *e = S->data[S->top];
  return STACK_OK;
}

// 8.获取栈底元素
int get_bottom_stack(stack *S, dataType *e) 
{
  if (S == NULL || S->data == NULL || e == NULL) 
  {
    return STACK_ERROR;
  }
  if (is_empty_stack(S))
  {
    return STACK_NONE;
  }
  *e = S->data[0];
  return STACK_OK;
}

// 9.显示全栈
void display_stack(stack *S) 
{
  if (S == NULL) 
  {
    printf("栈不存在！\n");
    return;
  }
  if(S->data == NULL)
  {
    printf("栈内存分配失败！\n");
    return;
  }
  if(is_empty_stack(S))
  {
    printf("栈为空！\n");
    return;
  }
  for (int i = 0; i <= S->top; i++) 
  {
    printf("[%d]%d ", i, S->data[i]);
  }
  printf("\n");
}