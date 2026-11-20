#include "s_lin_list_service.h"
#include "s_lin_list_ADT.h"
#include "s_lin_list_f_ADT.h"
#include <stdio.h>

void sin_lin_list_s_insert_head(Sin_LNode *L) {
  datatype data;
  printf("请输入要插入的数据：");
  scanf("%d", &data);
  sin_lin_list_insert_head(L, data);
}

void sin_lin_list_s_insert_tail(Sin_LNode *L) {
  datatype data;
  printf("请输入要插入的数据：");
  scanf("%d", &data);
  sin_lin_list_insert_tail(L, data);
}

void sin_lin_list_s_delete(Sin_LNode *L) {
  int pos;
  printf("请输入要删除节点的位置：");
  scanf("%d", &pos);
  sin_lin_list_delete(L, pos);
}

void sin_lin_list_s_insert(Sin_LNode *L) {
  datatype data;
  int pos;
  printf("请输入要插入的数据：");
  scanf("%d", &data);
  printf("请输入插入数据的索引：");
  scanf("%d", &pos);

  sin_lin_list_insert(L, pos, data);
}

void sin_lin_list_s_is_empty(Sin_LNode *L) {
  if (sin_lin_list_is_empty(L)) {
    printf("链表为空\n");
  } else {
    printf("链表不为空\n");
  }
}

void sin_lin_list_s_get_length(Sin_LNode *L) {
  printf("链表长度为：%d\n", sin_lin_list_get_length(L));
}

void sin_lin_list_s_display(Sin_LNode *L) { sin_lin_list_display(L); }

void sin_lin_list_s_clear(Sin_LNode *L) { sin_lin_list_clear(L); }
