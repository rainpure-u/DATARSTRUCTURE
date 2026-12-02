#ifndef CREATING_THREADEDBTREE_H
#define CREATING_THREADEDBTREE_H

#include "LinkedBTree_ADT.h"
#include "LinkedList.h"

// 返回中序遍历生成的一个节点序列数组
BTreeNode* InOrderArray(BTree T);
// 以最常用的中序遍历方式创建线索化二叉树
ListNode* CreatingThreadedBTree(BTree T);

#endif