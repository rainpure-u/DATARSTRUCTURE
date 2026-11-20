#ifndef D_LIN_LIST_ADT_H
#define D_LIN_LIST_ADT_H

typedef int dataType;

typedef struct d_lin_list
{
    dataType data; 
    struct d_lin_list *next;  //后继指针
    struct d_lin_list *prev;  //前驱指针
}d_lin_list;

#endif