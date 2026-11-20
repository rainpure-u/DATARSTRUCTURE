#ifndef C_LIN_LIST_ADT_H
#define C_LIN_LIST_ADT_H

typedef int dataType;

typedef struct c_lin_list
{
    dataType data; 
    struct c_lin_list *next;  
}c_lin_list;

#endif

//循环链表只需将尾节点的指针域（后继）指向头指针即可，这一点应在链表初始化时定义