#include "dinamiclistofobada.h"
#include <stdio.h>
#include <stdlib.h>
int main (){
    Header DL1;
    DL_init(&DL1, int);
    for(int i = 0; i < 10; i++){
        int j = i*i;
        Push_back_Dinamiclist(&DL1, &(j));
    }
    Print_all_elements_int(&DL1);
    printf("\n");
    Reverse_Dinamiclist(&DL1);
    Print_all_elements_int(&DL1);
    printf("\n");
    Free_Dinamiclist(&DL1);
    return 0;

}