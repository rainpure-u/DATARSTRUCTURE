#ifndef STACK_ADT_H
#define STACK_ADT_H
#include "Btree_ADT.h"
typedef BTreeNode* StackType;
#define STACK_SIZE 100

// 存放二叉树节点的顺序栈
typedef struct Stack{
    StackType data[STACK_SIZE];
    int top;
}Stack;


#endif