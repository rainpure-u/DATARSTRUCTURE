#include "d_seq_list_f_ADT.h"
#include "d_seq_list_ADT.h"

#include <stdio.h>
#include <stdlib.h>

// 初始化顺序表
void d_initlist(d_seq_list *L) {
  if (L == NULL) {
    return;
  }
  L->length = 0; // 初始化长度为0
  L->size = LIST_INIT_SIZE; // 初始化容量为初始容量
  L->data =
      (dataType *)malloc(LIST_INIT_SIZE * sizeof(dataType)); // 分配初始容量
  if (!L->data) 
  {
    printf("内存分配失败！\n");
    return;
  }
  else 
  {
    printf("顺序表初始化成功！\n");
  }

}

// 1. 销毁顺序表
void d_destroy_list(d_seq_list *L) {
  if (L == NULL) {
    return;
  }
  free(L->data);  // 释放动态分配的数组
  L->data = NULL; // 将指针置为NULL
  L->length = 0;  // 重置长度
  L->size = 0;    // 重置容量
}

// 2. 清空顺序表
void d_clear_list(d_seq_list *L) {
  if (L == NULL) {
    return;
  }
  L->length = 0; // 清空顺序表，只需将长度置为0
}

// 3. 判断顺序表是否为空
int d_is_empty_list(d_seq_list *L) {
  return L == NULL || L->data == NULL || L->length == 0; // 如果长度为0，则顺序表为空
}

// 4. 获取顺序表的长度
int d_get_length_list(d_seq_list *L) 
{
  if (L == NULL) 
  {
    return -1; 
  }
  return L->length; // 返回顺序表的长度
}

// 5. 获取顺序表中指定位置的元素
dataType d_get_elem_list(d_seq_list *L,int i)
{
  if(L == NULL || L->data==NULL)
  {
    return -1;
  }
  if(i<0 || i>=L->length)
  {
    printf("位置不合法！\n");
    return -1;
  }
  return L->data[i]; // 返回指定位置的元素
}

// 6. 定位元素：输出指定元素的位置，如果有多个相同元素，按顺序输出，如果没有找到，返回0
void d_get_location_list(d_seq_list *L,dataType e)
{
  if(L == NULL || L->data==NULL)
  {
    printf("顺序表不存在！\n");
    return ;
  }
  int flag=0; // 标记是否找到元素
  for(int i=0;i<L->length;i++)
  {
    if(L->data[i]==e) flag=1; // 找到元素，设置标记
  }
  if(!flag){
    printf("没有找到该元素！\n"); 
    return ;
  }

  printf("元素%d的位置为：",e);
  for(int i=0;i<L->length;i++)
  {
    if(L->data[i]==e) printf("[%d] ",i); // 输出元素的位置，注意位置从0开始
  }
}

// 7. 获取指定非首位元素的前驱，只返回第一个
dataType d_prior_list(d_seq_list *L,dataType e)
{
  if(L == NULL || L->data==NULL)
  {
    return -1;
  }
  int flag=0; // 标记是否找到元素
  int index=-1; // 记录元素的位置
  for(int i=0;i<L->length;i++)
  {
    if(L->data[i]==e) {
      flag=1; // 找到元素，设置标记
      index=i; // 记录元素的位置
      break;
    }
  }
  if(!flag || index==0)
  {
    return -1;
  }
  return L->data[index-1]; // 返回前驱元素
}

// 8. 获取指定非末位元素的后继，只返回第一个
dataType d_next_list(d_seq_list *L,dataType e)
{
  if(L == NULL || L->data==NULL)
  {
    return -1;
  }
  int flag=0; // 标记是否找到元素
  int index=-1; // 记录元素的位置
  for(int i=0;i<L->length;i++)
  {
    if(L->data[i]==e) {
      flag=1; // 找到元素，设置元素的位置
      index=i; // 记录元素的位置
      break;
    }
  }
  if(!flag || index==L->length-1)
  {
    return -1;
  }
  return L->data[index+1]; // 返回后继元素
}

// 9. 在顺序表的指定位置插入元素
void d_insert_list(d_seq_list *L,int i,dataType e)
{
  if(L == NULL || L->data==NULL)
  {
    printf("顺序表不存在！\n"); 
    return;
  }
  if(i<0 || i>L->length)
  {
    printf("插入位置不合法！\n"); 
    return;
  }
  if(L->length>=L->size) // 如果顺序表已满，则需要扩容
  {
    dataType *new_data = (dataType *)realloc(
        L->data, (L->size + LIST_INCREMENT) * sizeof(dataType)); // 扩容
    if(!new_data)
    {
      printf("内存分配失败！\n"); 
      return;
    }
    L->data = new_data;
    L->size+=LIST_INCREMENT; // 更新容量
  }
  for(int j=L->length;j>=i;j--) // 将插入位置及之后的元素后移
  {
    L->data[j]=L->data[j-1];
  }
  L->data[i]=e; // 插入元素
  L->length++; // 更新长度
  printf("插入成功！\n");
}

// 10. 删除顺序表的指定位置的元素
void d_delete_list(d_seq_list *L,int i)
{
  if(L == NULL || L->data==NULL)
  {
    printf("顺序表不存在！\n"); 
    return;
  }
  if(i<0 || i>=L->length)
  {
    printf("删除位置不合法！\n"); 
    return;
  }
  for(int j=i;j<L->length-1;j++) // 将删除位置之后的元素前移
  {
    L->data[j]=L->data[j+1];
  }
  L->length--; //更新长度 
  printf("删除成功！\n");
}

// 11. 显示顺序表的所有元素
void d_display_list(d_seq_list *L)
{
  if(L == NULL || L->data == NULL || L->length==0)
  {
    printf("顺序表为空！\n"); 
    return;
  }
  printf("顺序表的元素为：");
  for(int i=0;i<L->length;i++)
  {
    printf("%d ",L->data[i]); // 输出顺序表的所有元素
  }
  printf("\n");
}

// 12. 获取顺序表的容量
int d_get_size_list(d_seq_list *L)
{
  if(L == NULL || L->data==NULL)
  {
    return -1;
  }
  return L->size; // 返回顺序表的容量
}