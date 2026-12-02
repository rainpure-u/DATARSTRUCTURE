#include "stack_service.h"
#include "stack_ADT.h"
#include <stdio.h>



int main(){

    printf("顺序栈操作演示：\n");
    //创建栈对象并初始化
    stack mystack;
    init_stack(&mystack);

    int choice = 0;
    
    while (choice!=10)
    {
        printf("\n请选择操作：\n");
        printf("1. 将元素压入栈\n");
        printf("2. 将元素弹出栈\n");
        printf("3. 清空栈\n");
        printf("4. 获取栈的长度\n");
        printf("5. 获取栈顶元素\n");
        printf("6. 获取栈底元素\n");
        printf("7. 判断栈是否为空\n");
        printf("8. 判断栈是否已满\n");
        printf("9. 显示全栈\n");
        printf("10. 退出\n");
        printf("请输入您的选择：");

        scanf("%d",&choice);
        switch (choice) 
        {
            case 1:
                push_s_stack(&mystack);
                break;
            case 2:
                pop_s_stack(&mystack) ; 
                break;
            case 3:
                clear_s_stack(&mystack);
                break;
            case 4:
                get_length_s_stack(&mystack);
                break;
            case 5:
                get_top_s_stack(&mystack);
                break;
            case 6:
                get_bottom_s_stack(&mystack);
                break;
            case 7:
                is_empty_s_stack(&mystack);
                break;
            case 8:
                is_full_s_stack(&mystack);
                break;
            case 9:
                display_s_stack(&mystack);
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