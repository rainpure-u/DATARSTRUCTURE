#include "Service.h"
#include "LinkedBTree_f_ADT.h"
#include <stdio.h>

void Menu()
{
    printf("1. 递归前序遍历\n");
    printf("2. 非递归前序遍历\n");
    printf("3. 递归中序遍历\n");
    printf("4. 非递归中序遍历\n");
    printf("5. 递归后序遍历\n");
    printf("6. 非递归后序遍历\n");
    printf("7. 层次遍历\n");
    printf("8. 获取二叉树的高度\n");
    printf("9. 获取二叉树的节点数\n");
    printf("10. 获取二叉树的叶子节点数（度0）\n");
    printf("11. 获取二叉树的度为1的节点数\n");
    printf("12. 获取二叉树的度为2的节点数\n");
    printf("13. 销毁二叉树\n");
    printf("14. 退出\n");
}

void f_InitTree(BTree *tree)
{
    InitTree(tree);
}

void f_CreateTreeByString(BTree *tree)
{
    DeleteTree(tree); // 若已有旧树则先释放，防止重建造成的内存泄漏
    char str[10000];
    printf("请输入二叉树的字符串表示（括号表示法）：");
    scanf("%s", str);
    CreateTreeByString(tree, str);
    printf("二叉树已创建！\n");
}

void f_PreOrder(BTree tree)
{
    printf("递归前序遍历：");
    PreOrder(tree);
    printf("\n");
}

void f_PreOrderRe(BTree tree)
{
    printf("非递归前序遍历：");
    PreOrderRe(tree);
    printf("\n");
}

void f_InOrder(BTree tree)
{
    printf("递归中序遍历：");
    InOrder(tree);
    printf("\n");
}

void f_InOrderRe(BTree tree)
{   
    printf("非递归中序遍历：");
    InOrderRe(tree);
    printf("\n");
}

void f_PostOrder(BTree tree)
{
    printf("递归后序遍历：");
    PostOrder(tree);
    printf("\n");
}
void f_PostOrderRe(BTree tree)
{
    printf("非递归后序遍历：");
    PostOrderRe(tree);
    printf("\n");
}

void f_LevelOrder(BTree tree)
{
    printf("层次遍历：");
    LevelOrder(tree);
    printf("\n");
}

void f_GetHeight(BTree tree)
{
    printf("二叉树的高度为：");
    printf("%d\n",GetHeight(tree));
}

void f_GetNum(BTree tree)
{
    printf("二叉树的节点数为：");
    printf("%d\n",GetNum(tree));
}

void f_GetLeafNum(BTree tree)
{
    printf("二叉树的叶子节点数（度0）为：");
    printf("%d\n",GetLeafNum(tree));
}

void f_GetDegree1Num(BTree tree)
{
    printf("二叉树的度为1的节点数为：");
    printf("%d\n",GetDegree1Num(tree));
}

void f_GetDegree2Num(BTree tree)
{
    printf("二叉树的度为2的节点数为：");
    printf("%d\n",GetDegree2Num(tree));
}

void f_DeleteTree(BTree *tree)
{
    DeleteTree(tree);
    printf("二叉树已销毁！\n");
}
    