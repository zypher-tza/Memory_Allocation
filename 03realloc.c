#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int main(){
    char *ptr;
    ptr = (char*)malloc(10);
    strcpy(ptr,"Re-allocation");
    printf("%s , address at : %d\n",ptr,ptr);


    ptr = (char*)realloc(ptr,10);
    strcat(ptr,"\tRecocoder is Zypher");
    printf("Data is : %s , Address at : %d\n",ptr,ptr);
    free(ptr);
    printf("Memory was De-allocated!");
    return 0;
}
