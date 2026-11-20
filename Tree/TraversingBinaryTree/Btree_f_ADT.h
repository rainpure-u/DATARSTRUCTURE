#ifndef BTREE_F_ADT_H
#define BTREE_F_ADT_H

#include "Btree_ADT.h"
#include "Stack_f_ADT.h"

void InitTree(BTree *tree);  // 初始化二叉树
void CreateTreeByString(BTree *tree, char *str); // 用一个带括号字符串生成二叉树(括号表示法)，手动栈解析
void PreOrder(BTree tree); // 递归式先序遍历
void InOrder(BTree tree); // 递归式中序遍历
void PostOrder(BTree tree); // 递归式后序遍历
void PreOrderRe(BTree tree); // 非递归先序遍历
void InOrderRe(BTree tree); // 非递归中序遍历
void PostOrderRe(BTree tree); // 非递归后序遍历
void LevelOrder(BTree tree); // 层次遍历
int GetHeight(BTree tree); // 获取二叉树的高度
int GetNum(BTree tree); // 获取二叉树的节点数
int GetLeafNum(BTree tree); // 获取二叉树的叶子节点数（度0）
int GetDegree1Num(BTree tree); // 获取二叉树的度为1的节点数
int GetDegree2Num(BTree tree); // 获取二叉树的度为2的节点数
void DeleteTree(BTree tree); // 销毁二叉树

// 后续功能还可以有：
// 获取二叉树第i层的节点数、
// 指定大树中某个节点，生成以该节点为根的子树、
// 
#endif
