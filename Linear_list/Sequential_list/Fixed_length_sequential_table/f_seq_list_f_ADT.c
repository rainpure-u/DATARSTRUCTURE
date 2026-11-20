#include "f_seq_list_ADT.h"
#include <stdio.h>
#include <stdlib.h>

// 初始化顺序表:创建一个空的顺序表
void f_initlist(f_seq_list *L)
{
    L->length = 0; // 初始化长度为0
}

// 1.后插入操作:在顺序表的末尾插入一个元素
void f_insert_end_list(f_seq_list *L, dataType e)
{
    if (L->length >= MAXSIZE)
    {
        printf("顺序表已满，无法插入元素！\n");
        return;
    }
    L->data[L->length] = e;
    L->length++;
}

// 2.前插入操作：在顺序表的开头插入一个元素
void f_insert_for_list(f_seq_list *L, dataType e)
{
    if (L->length >= MAXSIZE)
    {
        printf("顺序表已满，无法插入元素！\n");
        return;
    }
    for (int i = L->length; i > 0; i--)
    {
        L->data[i] = L->data[i - 1];
    }
    L->data[0] = e;
    L->length++;
}

// 3.插入操作：在顺序表的指定位置插入一个元素

void f_insert_list(f_seq_list *L, int pos, dataType e)
{
    if (L->length >= MAXSIZE)
    {
        printf("顺序表已满，无法插入元素！\n");
        printf("当前顺序表长度为：%d\n", L->length);
        return;
    }
    if (pos < 0 || pos > L->length)
    {
        printf("插入位置不合法！\n");
        printf("当前顺序表长度为：%d\n", L->length);
        return;
    }

    for (int i = L->length; i > pos; i--)
    {
        L->data[i] = L->data[i - 1];
    }
    L->data[pos] = e;
    L->length++;
    printf("元素%d已插入到顺序表位置[%d]。\n", e, pos);
}

// 4.删除操作：删除顺序表中指定位置的元素
void f_delete_list(f_seq_list *L, int pos)
{
    if (pos < 0 || pos >= L->length)
    {
        printf("删除位置不合法！\n");
        return;
    }
    for (int i = pos; i < L->length - 1; i++)
    {
        L->data[i] = L->data[i + 1];
    }
    L->length--;
}

// 5.顺序输出操作：输出顺序表中的所有元素
void f_display_list(f_seq_list *L)
{
    if (L->length == 0)
    {
        printf("顺序表为空！\n");
        return;
    }

    printf("顺序表中的元素为：");
    for (int i = 0; i < L->length; i++)
    {
        printf("[%d]%d ", i, L->data[i]);
    }
    printf("\n");
}

// 6.判断顺序表是否为空
int f_is_empty_list(f_seq_list *L)
{
    return L->length == 0; // 空则输出为1，非空输出为0
}

// 7.获取顺序表的长度
int f_get_length_list(f_seq_list *L)
{
    return L->length;
}

// 8.查找元素操作：查找顺序表中指定位置的元素
dataType f_get_elem_list(f_seq_list *L, int pos)
{
    if (pos < 0 || pos >= L->length)
    {
        printf("查找位置不合法！\n");
        printf("当前顺序表长度为：%d\n", L->length);
        return -1; // 返回-1表示查找失败
    }
    return L->data[pos];
}

//  9.查找位置操作：查找顺序表中指定元素的位置（有重合元素，按顺序全部输出）
void f_get_location_list(f_seq_list *L, dataType e)
{
    int flag = 0;

    if (L->length == 0)
    {
        printf("顺序表为空！\n");
        return;
    }
    // 确认存在
    for (int i = 0; i < L->length; i++)
    {
        if (L->data[i] == e)
        {
            flag = 1;
            break;
        }
    }
    // 按顺序输出
    printf("元素%d在顺序表中的位置为：", e);
    for (int j = 0; j < L->length; j++)
    {
        if (L->data[j] == e)
        {
            printf("[%d] ", j);
        }
    }

    if (!flag)
    {
        printf("顺序表中不存在元素%d！\n", e);
    }
}

// 10.清空顺序表操作：清空顺序表中的所有元素
void f_clear_list(f_seq_list *L)
{
    L->length = 0; // 将长度置为0即可
}

// 11.销毁顺序表操作：释放顺序表所占用的内存空间
void f_destroy_list(f_seq_list *L)
{
    free(L); // 释放顺序表所占用的内存空间
}