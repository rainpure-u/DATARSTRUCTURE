#ifndef SERVICE_H
#define SERVICE_H

#include "LinkedBTree_ADT.h"

// 服务层函数
void Menu();
void f_InitTree(BTree *tree); // 初始化二叉树
void f_CreateTreeByString(BTree *tree); // 括号表示法创建二叉树

void f_PreOrder(BTree tree); // 递归式先序遍历
void f_PreOrderRe(BTree tree); // 非递归先序遍历

void f_InOrder(BTree tree); // 递归式中序遍历
void f_InOrderRe(BTree tree); // 非递归中序遍历

void f_PostOrder(BTree tree); // 递归式后序遍历
void f_PostOrderRe(BTree tree); // 非递归后序遍历

void f_LevelOrder(BTree tree); // 层次遍历

void f_GetHeight(BTree tree); // 获取二叉树的高度
void f_GetNum(BTree tree); // 获取二叉树的节点数
void f_GetLeafNum(BTree tree); // 获取二叉树的叶子节点数（度0）
void f_GetDegree1Num(BTree tree); // 获取二叉树的度为1的节点数
void f_GetDegree2Num(BTree tree); // 获取二叉树的度为2的节点数

void f_DeleteTree(BTree *tree); // 销毁二叉树

#endif