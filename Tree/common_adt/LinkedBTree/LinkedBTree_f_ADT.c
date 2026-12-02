#include "LinkedBTree_f_ADT.h"
#include "LinkedBTree_ADT.h"
#include "Stack_f_ADT.h"
#include "Queue_f_ADT.h"
#include <iso646.h>
#include <stdlib.h>
#include <stdio.h>
#include <string.h>

void InitTree(BTree *tree)
{
    *tree = NULL; // 初始化二叉树为空
}


void CreateTreeByString(BTree *tree, char *str)
{
    // 例如：A(B(,C),D(,E)), 表示:
    // 1.根节点为A
    // 2.第一层节点为B和D，B为A的左孩子，D为A的右孩子
    // 3.第二层节点为C和E，C为B的右孩子，E为D的右孩子；B的左孩子为空，D的左孩子为空

    // 将str解析为二叉树

    // 初始化栈
    Stack stack;
    InitStack(&stack);

    // 初始化根节点
    *tree = (BTreeNode *)malloc(sizeof(BTreeNode));
    (*tree)->data = str[0];
    (*tree)->lchild = NULL;
    (*tree)->rchild = NULL;

    BTreeNode* cur = *tree; // 设置当前节点指针
    int len = strlen(str);
    // 设置控制标识符
    int control = 0; // 0表示接入当前节点接入左孩子，1表示接入当前节点接入右孩子

    // 从str[1]开始遍历字符串
    // 1.遇到字母字符，开辟新节点，赋值
    // 2.遇到"("，当前节点入栈，准备接入左孩子
    // 3.遇到","，准备接入右孩子
    // 4.遇到")"，栈顶节点出栈
    for(int i=1;i<len;i++)
    {
        // 准备接入左孩子
        if(str[i] == '(')
        {
            Push(&stack, cur);
            control = 0;
        }
        // 准备接入右孩子
        else if(str[i] == ',')
        {
            control = 1;
        }
        // 当前节点处理完毕，出栈，cur更新为出栈后的栈顶节点
        // 最后根节点弹出后，结束循环
        else if(str[i] == ')')
        {
            // 设置垃圾节点，接受弹出的节点
            BTreeNode* garbage = NULL;
            Pop(&stack, &garbage);
            if(StackEmpty(&stack))
            {
                break;
            }
            GetTop(&stack, &cur);
        }
        // 遇到字母字符，开辟新节点，赋值
        else
        {
            BTreeNode* newNode = (BTreeNode*)malloc(sizeof(BTreeNode));
            newNode->data = str[i];
            newNode->lchild = NULL;
            newNode->rchild = NULL;

            // 从栈顶取父节点，接入新节点
            BTreeNode* parent = NULL;
            GetTop(&stack, &parent);
            if(control == 0)
            {
                parent->lchild = newNode;
            }
            else
            {
                parent->rchild = newNode;
            }
            cur = newNode;
        }
    }
}

void PreOrder(BTree tree)
{
    if(tree == NULL)
    {
        return;
    }
    printf("%c", tree->data);
    PreOrder(tree->lchild);
    PreOrder(tree->rchild);
}

void InOrder(BTree tree)
{
    if(tree == NULL)
    {
        return;
    }
    InOrder(tree->lchild);
    printf("%c", tree->data);
    InOrder(tree->rchild);
}

void PostOrder(BTree tree)
{
    if(tree == NULL)
    {
        return;
    }
    PostOrder(tree->lchild);
    PostOrder(tree->rchild);
    printf("%c", tree->data);    
}

// 前、中序遍历非递归实现：
// 1.根节点初始化，节点栈初始化
// 2.栈非空时，以当前节点cur读节点信息，有以下分支：
  // a.cur左孩子非空：输出当前节点，当前节点入栈，cur更新为左孩子
  // b.cur左孩子为空
    // i.cur右孩子非空，输出当前节点，当前节点入栈，cur更新为右孩子
    // ii.cur右孩子为空，当前节点出栈，cur更新为出栈后的栈顶节点（到最后一个根节点出栈后，栈空，手动结束循环）

// 或为：
// 1.根节点初始化，节点栈初始化
// 2.栈非空时，以当前节点cur读节点信息，有以下分支：
  // a.cur非空：输出当前节点，当前节点入栈，cur更新为左孩子
  // b.cur为空，弹出栈顶节点，cur更新为弹出节点的右孩子

// 这里采用第二种思路实现前、中序遍历非递归遍历算法，第一种思路作为注释块参考
void PreOrderRe(BTree tree)
{
    if(tree == NULL)
    {
        return;
    }

    Stack stack;
    InitStack(&stack); // 初始化栈
    BTreeNode* cur = tree; // 启动当前节点

    // 扫描树，遍历输出节点
    while(cur != NULL || !StackEmpty(&stack))
    {
        if(cur != NULL)
        {
            printf("%c",cur->data);
            Push(&stack,cur);
            cur = cur->lchild;
        }
        else 
        {
            BTreeNode* garbage = NULL;
            Pop(&stack, &garbage);
            cur = garbage->rchild;
        }
    }
}
/*
第一种思路：
void PredOrderRe(BTree tree)
{
    if(tree == NULL)
    {
        return;
    }

    Stack stack;
    InitStack(&stack); // 初始化栈
    BTreeNode* cur = tree; // 启动当前节点

    // 扫描树，遍历输出节点
    while(cur != NULL || !StackEmpty(&stack))
    {
        if(cur->lchild != NULL)
        {
            printf("%c",cur->data);
            Push(&stack,cur->lchild);
            cur = cur->lchild;
        }
        else 
        {
            if(cur->rchild != NULL)
            {
                printf("%c",cur->data);  
                Push(&stack,cur->rchild);
                cur = cur->rchild;
            }
            else
            {
                BTreeNode* garbage = NULL;
                Pop(&stack, &garbage);
                cur = garbage->rchild;
            }
        }
    }
}
*/

void InOrderRe(BTree tree)
{
    if(tree == NULL)
    {
        return;
    }

    Stack stack;
    InitStack(&stack);

    BTreeNode* cur = tree; // 启动当前节点

    // 扫描树，遍历输出节点
    while(cur != NULL || !StackEmpty(&stack))
    {
        if(cur != NULL)
        {
            Push(&stack,cur);
            cur = cur->lchild;
        }
        else 
        {
            BTreeNode* garbage = NULL;
            Pop(&stack, &garbage);
            printf("%c",garbage->data); // 仅输出时机不同
            cur = garbage->rchild;
        }
    }
}

/*
第一种思路：
void InOrderRe(BTree tree)
{
    if(tree == NULL)
    {
        return;
    }

    Stack stack;
    InitStack(&stack);

    BTreeNode* cur = tree; // 启动当前节点

    while(cur != NULL || !StackEmpty(&stack))
    {
        if(cur->lchild != NULL)
        {
            Push(&stack,cur);
            cur = cur->lchild;
        }
        else 
        {
            if(cur->rchild != NULL)
            {
                Push(&stack,cur->rchild);
                cur = cur->rchild;
            }
            else
            {
                BTreeNode* garbage = NULL;
                Pop(&stack, &garbage);
                printf("%c",garbage->data); // 仅输出时机不同
                cur = garbage->rchild;
            }
        }
    }
}
*/

// 后序遍历思路较复杂，限制在于无法通过孩子访问父亲

// 第一种：双栈法
// 栈1用于遍历，栈2用于输出缓存
// 1.根节点入栈1
// 2.栈1不为空时
  // a.当前节点出栈1，入栈2
  // b.将当前节点的左孩子入栈1，再将右孩子入栈1
// 3.栈1为空时，遍历结束，依次弹出栈2节点并输出，直到栈2为空

// 第二种：单栈+prev标记法
// 1.根节点初始化，prev = NULL，初始化栈
// 2.当前节点不为空或栈非空时，启动当前节点遍历
  // a.当前节点非空，则入栈，cur更新为左孩子
  // b.当前节点为空，取栈顶节点（不弹出），
    // i.栈顶节点右孩子为空 或 右孩子 == prev（已访问过），则弹出栈顶节点，输出节点，令prev=栈顶节点,cur=NULL
    // ii.栈顶节点右孩子非空，令cur=栈顶节点右孩子
void PostOrderRe(BTree tree)
{
    if(tree == NULL)
    {
        return;
    }

    Stack stack1;
    InitStack(&stack1);
    Stack stack2;
    InitStack(&stack2);

    BTreeNode* cur = tree; // 启动当前节点
    Push(&stack1,cur);
    while(!StackEmpty(&stack1))
    {

        Pop(&stack1, &cur);
        Push(&stack2,cur);
        if(cur->lchild != NULL)
        {
            Push(&stack1,cur->lchild);
        }
        if(cur->rchild != NULL)
        {
            Push(&stack1,cur->rchild);
        }
    }
    while(!StackEmpty(&stack2))
    {
        BTreeNode* output = NULL;
        Pop(&stack2, &output);
        printf("%c",output->data);
    }
}

/*
第二种思路：

void PostOrderRe(BTree tree)
{
    if(tree == NULL)
    {
        return;
    }

    Stack stack;
    InitStack(&stack);
    BTreeNode* cur = tree; // 启动当前节点
    BTreeNode* prev = NULL; // prev访问标记
    while(cur != NULL || !StackEmpty(&stack))
    {
        if(cur != NULL)
        {
            Push(&stack,cur);
            cur = cur->lchild;
        }
        else 
        {
            BTreeNode* garbage = NULL;
            GetTop(&stack, &garbage);
            if(garbage->rchild == NULL || garbage->rchild == prev)
            {
                printf("%c",garbage->data); // 仅输出时机不同
                prev = garbage;
                cur = NULL;
            }
            else
            {
                cur = garbage->rchild;
            }
        }
    }
}
*/

void LevelOrder(BTree tree)
{
    if(tree == NULL)
    {
        return;
    }

    Queue queue;  // 初始化队列
    InitQueue(&queue);

    Enqueue(&queue,tree); // 根节点入队

    while(!QueueEmpty(&queue))
    {
        BTreeNode* cur = NULL;
        Dequeue(&queue, &cur); // 队头出队并访问、输出
        if(cur->lchild != NULL)
        {
            Enqueue(&queue,cur->lchild); // 左孩子入队
        }
        if(cur->rchild != NULL)
        {
            Enqueue(&queue,cur->rchild); // 右孩子入队
        }
        printf("%c",cur->data); // 输出当前节点
    }
}

int GetHeight(BTree tree)
{
    if(tree == NULL)
    {
        return 0;
    }
    else
    {
        // 递归计算左右子树的高度，取较大值加1（根节点算一层）
        return 1 + (GetHeight(tree->lchild) > GetHeight(tree->rchild) 
        ? GetHeight(tree->lchild) 
        : GetHeight(tree->rchild)); 
    }
}

int GetNum(BTree tree)
{
    if(tree == NULL)
    {
        return 0;
    }
    else
    {
        // 递归计算左右子树的节点数，取较大值加1（根节点算一个节点）
        return 1 + GetNum(tree->lchild) + GetNum(tree->rchild);
    }
}

int GetLeafNum(BTree tree)
{
    if(tree == NULL)
    {
        return 0; 
    }
    else if(tree->lchild == NULL && tree->rchild == NULL)
    {
        return 1; // 找到叶子节点才记录
    }
    
    // 递归遍历左右子树，统计叶子节点数目
    return GetLeafNum(tree->lchild) + GetLeafNum(tree->rchild);
}

int GetDegree2Num(BTree tree)
{
    if(tree == NULL)
    {
        return 0;
    }
    else if(tree->lchild != NULL && tree->rchild != NULL)
    {
        return 1 + GetDegree2Num(tree->lchild) + GetDegree2Num(tree->rchild); // 左右都非空才统计
    }
    else
    {
        return GetDegree2Num(tree->lchild) + GetDegree2Num(tree->rchild);
    }
}

int GetDegree1Num(BTree tree)
{
    return GetNum(tree) - GetLeafNum(tree) - GetDegree2Num(tree);
}

void DeleteTree(BTree *tree)
{
    if(tree == NULL || *tree == NULL)
    {
        return;
    }

    DeleteTree(&(*tree)->lchild); // 先递归销毁左子树
    DeleteTree(&(*tree)->rchild); // 再递归销毁右子树
    free(*tree); // 最后释放当前节点
    *tree = NULL; // 置空，避免悬空指针
}
