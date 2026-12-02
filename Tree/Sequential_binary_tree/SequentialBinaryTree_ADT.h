#ifndef SEQUENTIALBINARYTREE_ADT_H
#define SEQUENTIALBINARYTREE_ADT_H

// 二叉树（顺序存储）

typedef int ElemType;
#define MAXSIZE 1024 
#define EMPTY_NODE -1 // 空节点标记
typedef ElemType BTreeNode[MAXSIZE]; // 整个数组存储一棵二叉树

// 初始化二叉树示例
// void InitTree(BTreeNode tree)
// {
//     for(int i = 0; i < MAXSIZE; i++)
//     {
//         tree[i] = EMPTY_NODE;
//     }
// }

// 由一个数组生成一个二叉树示例
// void CreateTree(BTreeNode tree, ElemType *arr, int n)
// {
//     for(int i = 0; i < n; i++)
//     {
//         tree[i] = arr[i];
//     }
// }
#endif