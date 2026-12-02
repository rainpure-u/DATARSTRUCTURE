#include "Service.h"
#include <stdlib.h>
#include <stdio.h>

int main()
{
    BTree tree;
    f_InitTree(&tree);
    int choice = -1;
    
    while(choice != 14)
    {
        f_CreateTreeByString(&tree);
        Menu();
        printf("请输入您的选择：");
        scanf("%d",&choice);

        switch(choice)
        {
            case 1:
                f_PreOrder(tree);
                break;
            case 2:
                f_PreOrderRe(tree);
                break;
            case 3:
                f_InOrder(tree);
                break;
            case 4:
                f_InOrderRe(tree);
                break;
            case 5:
                f_PostOrder(tree);
                break;
            case 6:
                f_PostOrderRe(tree);
                break;
            case 7:
                f_LevelOrder(tree);
                break;
            case 8:
                f_GetHeight(tree);
                break;
            case 9:
                f_GetNum(tree);
                break;
            case 10:
                f_GetLeafNum(tree);
                break;
            case 11:
                f_GetDegree1Num(tree);
                break;
            case 12:
                f_GetDegree2Num(tree);
                break;
            case 13:
                f_DeleteTree(&tree);
                break;
            case 14:
                printf("感谢测试！\n");
                break;
            default:
                printf("输入错误！\n");
                break;
        }
    }



    return 0;
}