#include "stack_service.h"
#include "stack_f_ADT.h"
#include <stdio.h>
#define ERROR -1

void init_s_stack(stack *S)
{
    init_stack(S);
}

void is_empty_s_stack(stack *S)
{
    if (is_empty_stack(S) == 1)
    {
        printf("栈为空！\n");
    }
    else if(is_empty_stack(S) == ERROR)
    {
        printf("栈异常！\n");
    }
    else
    {
        printf("栈非空！\n");
    }
}

void is_full_s_stack(stack *S)
{
    if (is_full_stack(S) == 1)
    {
        printf("栈已满！\n");
    }
    else if(is_full_stack(S) == ERROR)
    {
        printf("栈异常！\n");
    }
    else
    {
        printf("栈非满！\n");
    }
}

void push_s_stack(stack *S)
{
    int e;
    printf("请输入要压入的元素：");
    scanf("%d", &e);

    if (push_stack(S, e) == 1)
    {
        printf("压入成功！\n");
    }
    else if(push_stack(S, e) == ERROR)
    {
        printf("栈异常！\n");
    }
    else
    {
        printf("压入失败！栈已满！\n");
    }
}

void pop_s_stack(stack *S)
{
    int ac_e = 0;
    if (pop_stack(S, &ac_e) == 1)
    {
        printf("弹出成功！\n");
        printf("弹出的元素为：%d\n", ac_e);
    }
    else if(pop_stack(S, &ac_e) == ERROR)
    {
        printf("栈异常！\n");
    }
    else
    {
        printf("弹出失败！栈为空！\n");
    }
}

void clear_s_stack(stack *S)
{
    if (clear_stack(S) == 1)
    {
        printf("清空成功！\n");
    }
    else if(clear_stack(S) == ERROR)
    {
        printf("栈异常！\n");
    }
    else
    {
        printf("栈已经为空！\n");
    }
}

void get_length_s_stack(stack *S)
{
    if (get_length_stack(S) == ERROR)
    {
        printf("栈异常！\n");
    }
    else
    {
        printf("栈的长度为：%d\n", get_length_stack(S));
    }
}

void get_top_s_stack(stack *S)
{
    if (get_top_stack(S) == 0)
    {
        printf("栈为空，没有栈顶元素\n");
    }
    else if(get_top_stack(S) == ERROR)
    {
        printf("栈异常！\n");
    }
    else
    {
        printf("栈顶元素为：%d\n", get_top_stack(S));
    }
}

void get_buttom_s_stack(stack *S)
{
    if (get_buttom_stack(S) == 0)
    {
        printf("栈为空，没有栈底元素\n");
    }
    else if(get_buttom_stack(S) == ERROR)
    {
        printf("栈异常！\n");
    }
    else
    {
        printf("栈底元素为：%d\n", get_buttom_stack(S));
    }
}

void display_s_stack(stack *S)
{
    display_stack(S);
}