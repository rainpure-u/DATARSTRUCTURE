#include "stack_ADT.h"
#include <stdio.h>
#include <stdlib.h>


#define ERROR -1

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
    return ERROR;
  }
  return (S->top == -1) ? 1 : 0;
}

// 3.判断栈是否已满
int is_full_stack(stack *S) 
{
  if (S == NULL || S->data == NULL) 
  {
    return ERROR;
  }
  return (S->top >= MAXSIZE - 1) ? 1 : 0;
}
// 4.返回栈的长度/深度
int get_length_stack(stack *S) 
{
  if (S == NULL || S->data == NULL) // 栈不存在或栈内存分配失败时
  {
    return ERROR;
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
    return ERROR;
  }
  if (is_full_stack(S))
  {
    return 0;
  }

  S->top++;
  S->data[S->top] = e;
  return 1;
}

// 5.将元素弹出栈（栈顶）
int pop_stack(stack *S, dataType *e) 
{
  if (S == NULL || e == NULL) 
  {
    return ERROR;
  }
  if (is_empty_stack(S))
  {
    return 0;
  }
  *e = S->data[S->top];
  S->top--;
  return 1;
}

// 6.清空栈
int clear_stack(stack *S) 
{
  if (S == NULL || S->data == NULL) 
  {
    return ERROR;
  }
  if(is_empty_stack(S))
  {
    return 0;
  }

  S->top = -1;
  return 1;
}

// 7.获取栈顶元素
dataType get_top_stack(stack *S) 
{
  if (S == NULL || S->data == NULL) 
  {
    return ERROR;
  }
  if (is_empty_stack(S))
  {
    return 0;
  }
  return S->data[S->top];
}

// 8.获取栈底元素
dataType get_buttom_stack(stack *S) 
{
  if (S == NULL || S->data == NULL) 
  {
    return ERROR;
  }
  if (is_empty_stack(S))
  {
    return 0;
  }
  return S->data[0];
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