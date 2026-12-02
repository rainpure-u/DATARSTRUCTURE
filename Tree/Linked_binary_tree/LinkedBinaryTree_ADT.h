#ifndef LINKEDBINARYTREE_ADT_H
#define LINKEDBINARYTREE_ADT_H

// 二叉链结构（链式二叉树存储结构）

typedef int ElemType;

typedef struct BTreeNode{
    ElemType data; // 节点数据
    struct BTreeNode *lchild; // 左子树指针
    struct BTreeNode *rchild; // 右子树指针
}BTreeNode,*BTree;

#endif