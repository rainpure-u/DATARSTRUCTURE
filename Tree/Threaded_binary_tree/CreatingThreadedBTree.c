#include "LinkedBTree_f_ADT.h"
#include "LinkedList.h"
#include "Stack_f_ADT.h"

#include <stdlib.h>
BTreeNode* InOrderArray(BTree T)
{
    if(T == NULL)
    {
        return NULL;
    }

    Stack stack;
    InitStack(&stack);

    BTreeNode* cur = T; // 设置当前节点指针

    int index = 0;
    BTreeNode *returnArray = (BTreeNode *)malloc(sizeof(BTreeNode)*GetNum(T));
    if(returnArray == NULL)
    {
        return NULL;
    }

    // 扫描树，遍历并动态分配节点到数组
    while(cur!=NULL || !StackEmpty(&stack))
    {
        if(cur != NULL)
        {
            Push(&stack, cur);
            cur = cur->lchild;
        }
        else 
        {
            BTreeNode *garbage = NULL;
            Pop(&stack, &garbage);
            returnArray[index++] = *garbage;
            cur = garbage->rchild;
        }
    }

    return returnArray;
}


ListNode* CreatingThreadedBTree(BTree T)
{
    if(T == NULL)
    {
        return NULL;
    }

    ListNode *head = (ListNode *)malloc(sizeof(ListNode));
    head->next = NULL;
    ListNode *cur = head;
    BTreeNode *returnArray = InOrderArray(T);
    if(returnArray == NULL)
    {
        return NULL;
    }

    // 遍历数组，将节点插入链表
    for(int i=0;i<GetNum(T);i++)
    {
        ListNode *newNode = (ListNode *)malloc(sizeof(ListNode));
        newNode->data = returnArray[i].data;
        newNode->next = NULL;
        cur->next = newNode;
        cur = newNode;
    }

    return head;
}