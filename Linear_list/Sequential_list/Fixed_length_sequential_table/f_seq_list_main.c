#include <stdio.h>
#include "f_seq_list_ADT.h"
#include "f_seq_list_service.h"

int main()
{
    printf("固定长度顺序表操作演示：\n");
    // 创建一个顺序表对象
    f_seq_list myList;
    // 初始化顺序表
    f_s_initlist(&myList);

    int choice=0;

    while (choice != 10)
    {
        printf("\n请选择操作：\n");
        printf("1. 插入元素\n");
        printf("2. 删除元素\n");
        printf("3. 显示顺序表\n");
        printf("4. 查看顺序表是否为空\n");
        printf("5. 获取顺序表长度\n");
        printf("6. 查找元素\n");
        printf("7. 查找位置\n");
        printf("8. 清空顺序表\n");
        printf("9. 销毁顺序表\n");
        printf("10. 退出\n");
        printf("请输入您的选择：");

        scanf("%d", &choice);
        switch (choice)
        {
            case 1:
                f_s_insert_list(&myList); // 插入元素
                break;
            case 2:
                f_s_delete_list(&myList); // 删除元素
                break;
            case 3:
                f_s_display_list(&myList); // 显示顺序表
                break;
            case 4:
                f_s_is_empty_list(&myList); // 检查顺序表是否为空
                break;
            case 5:
                f_s_get_length_list(&myList); // 获取顺序表长度
                break;
            case 6:
                f_s_get_elem_list(&myList); // 查找元素
                break;
            case 7:
                f_s_get_location_list(&myList); // 查找位置
                break;
            case 8:
                f_s_clear_list(&myList); // 清空顺序表
                break;
            case 9:
                f_s_destroy_list(&myList); // 销毁顺序表
                break;
            case 10:
                printf("感谢测试！\n");
                break;
            default:
                printf("无效的选项！\n");
                break;
        }
    }

    return 0;
}