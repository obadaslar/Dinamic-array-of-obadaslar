#include "..\..\dinamiclistofobada.h"
#include <stdio.h>
#include <stdlib.h>
int main (){
    Header DL1;
    DL_init(&DL1, int);
    for(int i = 0; i < 10; i++){
        int j = 0;
        Push_back_Dinamiclist(&DL1, &j);
    }
    int data = 100;
    printf("\n First: ");
    Print_all_elements(&DL1);
    Change_element_Dinamiclist(&DL1, &data , sizeof(int) );
    printf("\n Second: ");
    Print_all_elements(&DL1);
    return 0;

}