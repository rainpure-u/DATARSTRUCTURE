#ifndef D_SEQ_LIST_SERVICE_H
#define D_SEQ_LIST_SERVICE_H
#include "d_seq_list_ADT.h"

void d_s_initlist(d_seq_list *L);
void d_s_destroy_list(d_seq_list *L);
void d_s_clear_list(d_seq_list *L);
void d_s_is_empty_list(d_seq_list *L);
void d_s_get_length_list(d_seq_list *L);
void d_s_get_size_list(d_seq_list *L);
void d_s_get_elem_list(d_seq_list *L);
void d_s_get_location_list(d_seq_list *L);
void d_s_prior_list(d_seq_list *L);
void d_s_next_list(d_seq_list *L);
void d_s_display_list(d_seq_list *L);
void d_s_insert_list(d_seq_list *L);
void d_s_delete_list(d_seq_list *L);



#endif 