#ifndef LINKEDBTREE_ADT_H
#define LINKEDBTREE_ADT_H

// 二叉树采用链式存储

typedef char ElemType;

typedef struct BTreeNode{
    ElemType data; // 节点数据
    struct BTreeNode *lchild; // 左子树指针
    struct BTreeNode *rchild; // 右子树指针
}BTreeNode,*BTree;

#endif