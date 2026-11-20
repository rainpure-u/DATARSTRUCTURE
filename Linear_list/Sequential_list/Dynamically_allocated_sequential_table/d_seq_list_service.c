#include "d_seq_list_service.h"
#include "d_seq_list_f_ADT.h"
#include <stdio.h>

void d_s_initlist(d_seq_list *L)
{
  d_initlist(L);
}

void d_s_destroy_list(d_seq_list *L)
{
  d_destroy_list(L);
  printf("顺序表销毁成功！\n");
}

void d_s_clear_list(d_seq_list *L)
{
  d_clear_list(L);
  printf("顺序表清空成功！\n");
}

void d_s_is_empty_list(d_seq_list *L)
{
  if(d_is_empty_list(L))
  {
    printf("顺序表为空！\n");
  }
  else
  {
    printf("顺序表不为空！\n");
  }
}

void d_s_get_length_list(d_seq_list *L)
{
  int length = d_get_length_list(L);
  if(length == -1)
  {
    printf("顺序表不存在！\n");
  }
  else
  {
    printf("顺序表的长度为：%d\n", length);
  }
}

void d_s_get_size_list(d_seq_list *L)
{
  int size = d_get_size_list(L);
  if(size == -1)
  {
    printf("顺序表不存在！\n");
  }
  else
  {
    printf("顺序表的容量为：%d\n", size);
  }
}

void d_s_get_elem_list(d_seq_list *L)
{
  int i;
  printf("请输入要查找的元素：");
  scanf("%d", &i);
  int elem = d_get_elem_list(L, i);
  if(elem ==-1)
  {
    printf("顺序表不存在或位置不合法！\n");
  }
  else
  {
    printf("顺序表中位置 %d 的元素为：%d\n", i, elem);  
  }
}

void d_s_get_location_list(d_seq_list *L)
{
  dataType e;
  printf("请输入要查找的元素：");
  scanf("%d", &e);
  d_get_location_list(L, e);
}

void d_s_prior_list(d_seq_list *L)
{
  dataType e;
  printf("请输入要查找前驱的元素：");
  scanf("%d", &e);
  dataType prior = d_prior_list(L, e);
  if(prior ==-1)
  {
    printf("顺序表中不存在该元素或该元素没有前驱！\n");
  }
  else
  {
    printf("顺序表中元素 %d 的前驱为：%d\n", e, prior);
  }
}

void d_s_next_list(d_seq_list *L)
{
  dataType e;
  printf("请输入要查找后继的元素：");
  scanf("%d",&e);
  dataType next=d_next_list(L,e);
  if(next == -1)
  {
    printf("顺序表中不存在该元素或该元素没有后继！\n");
  }
  else
  {
    printf("顺序表中元素 %d 的后继为：%d\n", e, next);
  }
}

void d_s_insert_list(d_seq_list *L)
{
  int i;
  dataType e;
  printf("请输入要插入的位置（从0开始）：");
  scanf("%d", &i);
  printf("请输入要插入的元素：");
  scanf("%d", &e);
  d_insert_list(L, i, e);
}

void d_s_delete_list(d_seq_list *L)
{
  int i;
  printf("请输入要删除的位置（从0开始）：");
  scanf("%d", &i);
  d_delete_list(L, i);
}

void d_s_display_list(d_seq_list *L)
{
  d_display_list(L);
}

