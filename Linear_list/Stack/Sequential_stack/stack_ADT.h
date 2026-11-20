#ifndef STACK_ADT_H
#define STACK_ADT_H

#define MAXSIZE 10 // 初始最大栈容量
typedef int dataType;

typedef struct stack
{
    dataType *data;         //保存数据的动态数组
    int top;                //记录栈顶位置，性质为索引数字
} stack;

#endif 