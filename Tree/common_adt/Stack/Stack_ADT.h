#ifndef STACK_ADT_H
#define STACK_ADT_H
#include "LinkedBTree_ADT.h"
typedef BTreeNode* StackType;
#define STACK_SIZE 1024

// 存放二叉树节点的顺序栈
typedef struct Stack{
    StackType data[STACK_SIZE];
    int top;
}Stack;


#endif