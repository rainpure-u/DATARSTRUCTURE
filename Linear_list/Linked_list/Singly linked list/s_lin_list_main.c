#include "s_lin_list_ADT.h"
#include "s_lin_list_f_ADT.h"
#include "s_lin_list_service.h"
#include <complex.h>
#include <stdio.h>

int main()
{
    printf("单向链表操作演示：\n");
    // 定义单向链表对象
    Sin_LNode *L;
    // 初始化链表
    L=sin_lin_list_ini();

    int choice=0;

    while(choice !=9)
    {
        printf("\n请选择操作：\n");
        printf("1.头插法插入元素\n");
        printf("2.尾插法插入元素\n");
        printf("3.删除元素\n");
        printf("4.一般位置插入元素\n");
        printf("5.查看链表是否为空\n");
        printf("6.获取链表长度\n");
        printf("7.显示链表\n");
        printf("8.清空链表\n");
        printf("9.退出\n");
        printf("请输入你的选择：");

        scanf("%d",&choice);
        switch (choice) 
        {
            case 1:
                sin_lin_list_s_insert_head(L);
                break;
            case 2:
                sin_lin_list_s_insert_tail(L);
                break;
            case 3:
                sin_lin_list_s_delete(L);
                break;
            case 4:
                sin_lin_list_s_insert(L);
                break;
            case 5:
                sin_lin_list_s_is_empty(L);
                break;
            case 6:
                sin_lin_list_s_get_length(L);
                break;
            case 7:
                sin_lin_list_s_display(L);
                break;
            case 8:
                sin_lin_list_s_clear(L);
                break;
            case 9:
                printf("感谢测试！\n");
                break;
            default:
                printf("无效的选项！\n");
                
                
                
        }
    }

    return 0;
}