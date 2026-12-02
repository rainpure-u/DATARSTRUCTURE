#include "stdio.h"
#include "stdlib.h"
#include "Service.h"


int main()
{
    printf("二叉树的线索化：\n");
    BTree T = NULL;
    f_CreateTreeByString(&T);
    printf("线索化后的链表为：\n");
    f_displayLinkedListByThreadedBTree(T);
    return 0;
}