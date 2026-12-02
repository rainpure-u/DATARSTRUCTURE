#ifndef LINKED_LIST_H
#define LINKED_LIST_H

typedef char datatype;  // 定义数据域的存储类型为字符型

// 单向链表结构体定义
typedef struct ListNode
{
    datatype data;           // 数据域
    struct ListNode *next;  // 指针域
} ListNode;                 // 或linked_list

#endif