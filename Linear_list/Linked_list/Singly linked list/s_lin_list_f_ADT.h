#ifndef S_LIN_LIST_F_ADT_H
#define S_LIN_LIST_F_ADT_H

#include "s_lin_list_ADT.h"

Sin_LNode* sin_lin_list_ini();        // 初始化链表

Sin_LNode* sin_lin_list_get_head(Sin_LNode *L);                  // 获取头节点
Sin_LNode* sin_lin_list_get_tail(Sin_LNode *L);                  // 获取尾节点
void sin_lin_list_insert_head(Sin_LNode *L,datatype e);          // 头插元素
void sin_lin_list_insert_tail(Sin_LNode *L,datatype e);          // 尾插元素
void sin_lin_list_delete(Sin_LNode *L,int pos);                 // 删除索引为pos的元素
void sin_lin_list_insert(Sin_LNode *L,int pos,datatype e);      // 在索引为pos处插入元素
int sin_lin_list_is_empty(Sin_LNode *L);                        // 判断链表是否为空
int sin_lin_list_get_length(Sin_LNode *L);                      // 获取链表长度
void sin_lin_list_clear(Sin_LNode *L);                          // 清空链表
void sin_lin_list_display(Sin_LNode *L);                        // 显示链表
//void sin_lin_list_get_elem(Sin_LNode *L,int pos);               // 查找索引为pos的元素
//void sin_lin_list_get_location(Sin_LNode *L,datatype e);        // 查找特定元素的索引，重复则按顺序输出

//更多函数，比如合并两个链表...

#endif 