#include "d_seq_list_service.h"
#include <stdio.h>

int main()
{
    printf("动态分配顺序表操作演示：\n");
    // 创建一个顺序表对象
    d_seq_list myList;
    // 初始化顺序表
    d_s_initlist(&myList);

    int choice = 0;

    while (choice != 13 && choice != 12)
    {
        printf("\n请选择操作：\n");
        printf("1. 插入元素\n");
        printf("2. 删除元素\n");
        printf("3. 显示顺序表\n");
        printf("4. 查看顺序表是否为空\n");
        printf("5. 获取顺序表长度\n");
        printf("6. 获取顺序表容量\n");
        printf("7. 查找元素\n");
        printf("8. 查找位置\n");
        printf("9. 获取前驱元素\n");
        printf("10. 获取后继元素\n");
        printf("11. 清空顺序表\n");
        printf("12. 销毁顺序表\n"); // 销毁后退出
        printf("13. 退出\n");
        printf("请输入您的选择：");

        scanf("%d", &choice);
        switch (choice)
        {
            case 1:
                d_s_insert_list(&myList); // 插入元素
                break;
            case 2:
                d_s_delete_list(&myList); // 删除元素
                break;
            case 3:
                d_s_display_list(&myList); // 显示顺序表
                break;
            case 4:
                d_s_is_empty_list(&myList); // 检查顺序表是否为空
                break;
            case 5:
                d_s_get_length_list(&myList); // 获取顺序表长度
                break;
            case 6:
                d_s_get_size_list(&myList); // 获取顺序表容量
                break;
            case 7:
                d_s_get_elem_list(&myList); // 查找元素
                break;
            case 8:
                d_s_get_location_list(&myList); // 查找位置
                break;
            case 9:
                d_s_prior_list(&myList); // 获取前驱元素
                break;
            case 10:
                d_s_next_list(&myList); // 获取后继元素
                break;
            case 11:
                d_s_clear_list(&myList); // 清空顺序表
                break;
            case 12:
                d_s_destroy_list(&myList); // 销毁顺序表
                return 0; // 销毁后退出
                break;
            case 13:
                printf("感谢测试！");
                return 0; // 退出程序
                break;
            default:
                break;
        }
    }

}