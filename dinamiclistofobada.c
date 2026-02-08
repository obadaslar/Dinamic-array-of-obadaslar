#include "dinamiclistofobada.h"
#include <stdlib.h>
#include <stddef.h>
#include <stdio.h>
#include <string.h>

void Print_int(void* a) {
    printf("%d, ", *(int*)a);
}
void Print_float(void* a) {
    printf("%f, ", *(float*)a);
}
void Print_double(void* a) {
    printf("%lf, ", *(double*)a);
}

void New_Dinamiclist(Header* h, size_t elem_size , size_t capacity, PrintFn print_func){
    if (!h || elem_size == 0 ) return;

    if (capacity > SIZE_MAX / elem_size) {
        return; // overflow protection
    }
    h->current_capacity = 0;
    h->capacity = capacity;
    h->size_Type = elem_size;
    h->pointer_body = calloc(capacity,elem_size);
    if (!(h->pointer_body)) return;
    h->print_function = print_func;

}

void Free_Dinamiclist(Header* h) {
    if (!h) return;
    free(h->pointer_body );
    h->pointer_body = NULL;
    h ->capacity = 0;
    h->size_Type = 0;
    h->current_capacity = 0;
}

void Push_back_Dinamiclist(Header* h,const void* Ndata){
    if (h->current_capacity == h->capacity) {
        size_t new_capacity = h->capacity == 0 ? 1 : h->capacity * 2;
        if (new_capacity > SIZE_MAX / h->size_Type) return;
        void* new_body = realloc(h->pointer_body, new_capacity * h->size_Type);
        if(!new_body) return;
        h->pointer_body = new_body;
        h->capacity = new_capacity;
    }
    
    char* base = (char*)(h->pointer_body);
    memcpy(base + h->size_Type * h->current_capacity, Ndata , h->size_Type);
    h->current_capacity++;
}

void* Get_element_Dinamiclist(Header* h, size_t index){
    return (char*)h->pointer_body + index * h->size_Type;
}
void Change_element_Dinamiclist(Header* h,void* data, size_t index) {
    memcpy(
        (char*)h->pointer_body + index * h->size_Type,
        data,
        h->size_Type
    );
    return;
}

void Print_all_elements(Header* h){
    for(size_t i = 0; i < h->current_capacity ; i++){
        void* ptrelem = Get_element_Dinamiclist(h, i);
        h->print_function(ptrelem);
    }
}

void Pop_back(Header* h){ 
    if (!h || h->current_capacity == 0) 
    {return;} h->current_capacity--;
} 

void Reverse_Dinamiclist(Header* h){
    if (h->current_capacity < 2|| !h) return;
    void* temp = malloc(h->size_Type);
    if (!temp) return;
    for (size_t i = 0; i < h->current_capacity/2; i++){
        void* left_element = Get_element_Dinamiclist(h, i); 
        memcpy(temp, left_element,h->size_Type );
        void* right_element = Get_element_Dinamiclist(h, h->current_capacity - i - 1);
        memcpy(left_element, right_element,h->size_Type );
        memcpy(right_element, temp,h->size_Type );
        // gelecek,gidecek,boyut
    } 
    free(temp);
    
}

// Insert at index
// before: [0 .. n-1]
// after : [0 .. index-1][NEW][index .. n-1]
/*void Insert_Dinamiclist(Header* h, void* data, size_t index){
    char dummy[h->size_Type];
    if (!h || index > h->current_capacity) return;
    if (h->capacity == h->current_capacity) {Push_back_Dinamiclist(h, dummy);h->current_capacity --;}
    memmove(
    (char*)h->pointer_body + (index + 1) * h->size_Type, 
    (char*)h->pointer_body + (index) * h->size_Type, 
    h->size_Type * (h->current_capacity - index)
    );
    Change_element_Dinamiclist(
        h,data, index
    );
    h->current_capacity++;

}*/