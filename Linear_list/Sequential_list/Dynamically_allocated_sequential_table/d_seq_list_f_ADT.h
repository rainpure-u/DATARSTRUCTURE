#ifndef D_SEQ_LIST_F_ADT_H
#define D_SEQ_LIST_F_ADT_H

#include "d_seq_list_ADT.h"

void d_initlist(d_seq_list *L);                 
void d_destroy_list(d_seq_list *L);           
void d_clear_list(d_seq_list *L);             
int d_is_empty_list(d_seq_list *L);            
int d_get_length_list(d_seq_list *L);
int d_get_size_list(d_seq_list *L);         
dataType d_get_elem_list(d_seq_list *L, int i); 
void d_get_location_list(d_seq_list *L, dataType e); 
dataType d_prior_list(d_seq_list *L, dataType e);   
dataType d_next_list(d_seq_list *L, dataType e);
void d_display_list(d_seq_list *L);    
void d_insert_list(d_seq_list *L, int i,dataType e); 
void d_delete_list(d_seq_list *L, int i); 
// 更多函数......

#endif // D_SEQ_LIST_F_ADT_H