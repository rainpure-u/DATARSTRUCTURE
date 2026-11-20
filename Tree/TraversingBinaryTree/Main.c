#include "Btree_f_ADT.h"
#include <stdlib.h>
#include <stdio.h>

int main()
{
    BTree tree;
    InitTree(&tree);
    char str[100];
    printf("请输入二叉树的字符串表示(括号表示法)：");
    scanf("%s", str);
    CreateTreeByString(&tree, str);

    printf("递归前序遍历：");
    PreOrder(tree);
    printf("\n");
    printf("非递归前序遍历：");
    PreOrderRe(tree);
    printf("\n");

    printf("递归中序遍历：");
    InOrderRe(tree);
    printf("\n");
    printf("非递归中序遍历：");
    InOrderRe(tree);
    printf("\n");

    printf("递归后序遍历：");
    PostOrder(tree);
    printf("\n");
    printf("非递归后序遍历：");
    PostOrderRe(tree);
    printf("\n");

    return 0;
}