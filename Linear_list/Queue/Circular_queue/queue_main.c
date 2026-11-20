#include "queue_service.h"
#include <stdio.h>

int main(){
    
    printf("循环队列操作演示：\n");
    // 创建队列对象并初始化
    queue myqueue;
    init_queue(&myqueue);

    int choice = 0;

    while(choice!=9)
    {
        printf("\n请选择操作：\n");
        printf("1. 将元素入队\n");
        printf("2. 将元素出队\n");
        printf("3. 清空队列\n");
        printf("4. 获取队列的长度\n");
        printf("5. 获取队头元素\n");
        printf("6. 判断队列是否为空\n");
        printf("7. 判断队列是否已满\n");
        printf("8. 显示全队列\n");
        printf("9. 退出\n");
        printf("请输入您的选择：");

        scanf("%d", &choice);
        switch (choice) 
        {
            case 1:
                enqueue_s_queue(&myqueue);
                break;
            case 2:
                dequeue_s_queue(&myqueue);
                break;
            case 3:
                clear_s_queue(&myqueue);
                break;
            case 4:
                get_length_s_queue(&myqueue);
                break;
            case 5:
                get_front_s_queue(&myqueue);
                break;
            case 6:
                is_empty_s_queue(&myqueue);
                break;
            case 7:
                is_full_s_queue(&myqueue);
                break;
            case 8:
                display_s_queue(&myqueue);
                break;
            case 9:
                printf("感谢测试！\n");
                break;
            default:
                printf("无效的选项！\n");
                break;
        }
    }

    return 0;
}
