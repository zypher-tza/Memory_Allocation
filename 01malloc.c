#include<stdio.h>
#include<stdlib.h>

int main(){
	
	int *ptr;
	ptr = malloc(5 * sizeof(*ptr));
	if(ptr != NULL){
		printf("Memory block created at %d\n", ptr);
		*(ptr + 0) = 10;
		*(ptr +1) = 20;
		*(ptr +2) = 30;
		*(ptr +3) = 40;
		*(ptr + 4) = 50;

	}else{
		printf("can not create ;");
	}

	
	//free(ptr);//De-allocation 
	for(int i = 0; i<6; i++){
		printf("%d value = %d\n", i, *(ptr + i));
	}
	
	free(ptr);//De-allocation 
	printf("Memory was de-allocated");
	return 0;
}
