// HEADER FILE


// Prototips of private functions

//Print functions
void Print_int(void* a);
void Print_double(void* a); 
void Print_float(void* a);


#ifndef DINAMICLISTOFOBADA_H
#define DINAMICLISTOFOBADA_H
#include <stdlib.h>
#include <stddef.h>

typedef void (*PrintFn)(void*);

typedef struct{
    // body infos
    size_t size_Type;
    size_t capacity;
    size_t current_capacity;
    // type funtions 
    PrintFn print_function;

    // body
    void* pointer_body;
    
    
} Header;

// Prototips of functions
void New_Dinamiclist(Header* h, size_t u_size_type , size_t u_capacity, PrintFn print_func);
void Free_Dinamiclist(Header* h);
void Push_back_Dinamiclist(Header* h,const void* Ndata);
void Print_Dinamiclist(Header* h);
void* Get_element_Dinamiclist(Header* h, size_t index);
void Print_all_elements(Header* h);
void Reverse_Dinamiclist(Header* h);
void Pop_back(Header* h);
void Clear(Header* h);
void Insert_Dinamiclist(Header* h, void* data, size_t index);
void Change_element_Dinamiclist(Header* h,void* data, size_t index);
// Macros
#define DEFAULT_CAP  0
#define DL_init(h, type) New_Dinamiclist(h, sizeof(type), DEFAULT_CAP, Print_##type)
#endif