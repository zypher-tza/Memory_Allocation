#include<stdio.h>
#include<stdlib.h>


int main(){
    int *dyna_arr=NULL;
    int element = 2;
    int i =0;

    dyna_arr=calloc(element, sizeof(int));
    for(i=0;i<element;i++){
        dyna_arr[i] = i;
    }
    for(i=0 ; i<element; i++){
        printf("Dynamic Aray[%d] = %d\n", i, dyna_arr[i]);
    }
    printf("=======Dynamic Array===========\n");
    element=6;
    dyna_arr=realloc(dyna_arr,element*sizeof(int));
    for(i=2;i<element;i++){
        dyna_arr[i] = i;
    }
    for(i=0;i<element;i++){
        printf("Dynamic Aray[%d] = %d\n", i, dyna_arr[i]);
    }
    return 0;
}
