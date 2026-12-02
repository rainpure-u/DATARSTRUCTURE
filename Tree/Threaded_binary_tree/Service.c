#include "Service.h"
#include <stdio.h>
#include "LinkedBTree_f_ADT.h"
#include "CreatingThreadedBTree.h"

void f_CreateTreeByString(BTree *T)
{
    char str[10000];
    printf("请输入二叉树的字符串表示（括号表示法）：");
    scanf("%s", str);
    CreateTreeByString(T, str);
    printf("二叉树已创建！\n");
}

void f_displayLinkedListByThreadedBTree(BTree T) 
{
    ListNode *head = CreatingThreadedBTree(T);
    if(head == NULL)
    {
        return;
    }
    ListNode *cur = head->next;
    int index = 0;
    while(cur != NULL)
    {
        printf("[%d]%c ",index, cur->data);
        cur = cur->next;
        index++;
    }
    printf("\n");
}
