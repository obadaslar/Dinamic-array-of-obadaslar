#include "dinamiclistofobada.h"
#include <stdio.h>
#include <stdlib.h>
int main (){
    Header Matris;
    DL_init(&Matris,Header);
    for (int i = 0; i < 7; i++){
        Header NHeader;
        DL_init(&NHeader, int);
        Push_back_Dinamiclist(&Matris, &NHeader);
        for (int j = i; j < 10; j++){
            Push_back_Dinamiclist((Header*)Get_element_Dinamiclist(&Matris, i), &j);
        }
        
    }
    for(int i = 0; i < Matris.current_capacity; i++){
        Print_all_elements_int((Header*)Get_element_Dinamiclist(&Matris, i));
        Free_Dinamiclist((Header*)Get_element_Dinamiclist(&Matris, i));
    }
    Free_Dinamiclist(&Matris);
}