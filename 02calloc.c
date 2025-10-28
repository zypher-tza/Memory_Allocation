#include<stdio.h>
#include<stdlib.h>
int main(){
    int *ptr;
    int sum;
    int i=0;

    ptr = calloc(5, sizeof(int));
    printf("Created memory of each block size : %d\n", sizeof(ptr));

    if(ptr == NULL){
        printf("Something wrong with memory calloc\n");
    }else{
        for(i=0;i<5;i++){
            *(ptr+i) = i;
            sum += *(ptr+i);
            printf("%d : Value = %d\n", i, sum);
        }
    }
    printf("The sum of all values at each block = %d\n", sum);
    free(ptr);
    printf("Memory was de-allocated");
    return 0;
}
