#ifndef F_SEQ_LIST_F_ADT_H
#define F_SEQ_LIST_F_ADT_H

#include "f_seq_list_ADT.h"

void f_initlist(f_seq_list *L);
void f_insert_end_list(f_seq_list *L, dataType e);
void f_insert_for_list(f_seq_list *L, dataType e);
void f_insert_list(f_seq_list *L, int pos, dataType e);
void f_delete_list(f_seq_list *L, int pos);
void f_display_list(f_seq_list *L);
int f_is_empty_list(f_seq_list *L);
int f_get_length_list(f_seq_list *L);
dataType f_get_elem_list(f_seq_list *L, int pos);
void f_get_location_list(f_seq_list *L, dataType e);
void f_clear_list(f_seq_list *L);
void f_destroy_list(f_seq_list *L);
// 更多函数......

#endif // F_SEQ_LIST_F_ADT_H