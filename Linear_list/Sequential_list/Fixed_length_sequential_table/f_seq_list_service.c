#include <stdio.h>
#include "f_seq_list_service.h"
#include "f_seq_list_f_ADT.h"

void f_s_initlist(f_seq_list *L)
{
    f_initlist(L);
}

void f_s_insert_list(f_seq_list *L)
{
    int flag;
    printf("请选择插入方式：\n");
    printf("1. 后插入操作:在顺序表的末尾插入一个元素\n");
    printf("2. 前插入操作:在顺序表的开头插入一个元素\n");
    printf("3. 指定位置插入操作:在顺序表的指定位置插入一个元素\n");
    scanf("%d", &flag);

    int e;
    printf("请输入要插入的元素：");
    scanf("%d", &e);

    switch (flag)
    {
    case 1:
        f_insert_end_list(L, e);
        printf("元素%d已插入到顺序表末尾。\n", e);
        break;
    case 2:
        f_insert_for_list(L, e);
        printf("元素%d已插入到顺序表开头。\n", e);
        break;
    case 3:
        int pos;
        printf("请输入插入位置：");
        scanf("%d", &pos);
        f_insert_list(L, pos, e);
        break;
    default:
        break;
    }
}

void f_s_delete_list(f_seq_list *L)
{
    int pos;
    printf("请输入要删除的元素位置：");
    scanf("%d", &pos);
    f_delete_list(L, pos);
}

void f_s_display_list(f_seq_list *L)
{
    f_display_list(L);
}

void f_s_is_empty_list(f_seq_list *L)
{
    if (f_is_empty_list(L))
    {
        printf("顺序表为空！\n");
    }
    else
    {
        printf("顺序表不为空！\n");
    }
}

void f_s_get_length_list(f_seq_list *L)
{
    int length = f_get_length_list(L);
    printf("顺序表的长度为：%d\n", length);
}

void f_s_get_elem_list(f_seq_list *L)
{
    int pos;
    printf("请输入要获取的元素位置：");
    scanf("%d", &pos);
    dataType elem = f_get_elem_list(L, pos);
    if (elem != -1)
    {
        printf("顺序表中位置[%d]的元素为：%d\n", pos, elem);
    }
}

void f_s_get_location_list(f_seq_list *L)
{
    dataType e;
    printf("请输入要查找位置的元素：");
    scanf("%d", &e);

    f_get_location_list(L, e);
}

void f_s_clear_list(f_seq_list *L)
{
    f_clear_list(L);
    printf("顺序表已清空！\n");
}

void f_s_destroy_list(f_seq_list *L)
{
    f_destroy_list(L);
    printf("顺序表已销毁！\n");
}