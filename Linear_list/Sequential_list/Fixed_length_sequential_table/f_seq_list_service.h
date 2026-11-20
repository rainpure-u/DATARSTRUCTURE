#ifndef F_SEQ_LIST_SERVICE_H
#define F_SEQ_LIST_SERVICE_H

#include "f_seq_list_ADT.h"
#include "f_seq_list_f_ADT.h"

void f_s_initlist(f_seq_list *L);
void f_s_insert_list(f_seq_list *L);
void f_s_delete_list(f_seq_list *L);
void f_s_display_list(f_seq_list *L);
void f_s_is_empty_list(f_seq_list *L);
void f_s_get_length_list(f_seq_list *L);
void f_s_get_elem_list(f_seq_list *L);
void f_s_get_location_list(f_seq_list *L);
void f_s_clear_list(f_seq_list *L);
void f_s_destroy_list(f_seq_list *L);

#endif // F_SEQ_LIST_SERVICE_H