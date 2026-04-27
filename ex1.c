#include <stdio.h>

int main(){
	int var = 42;
	int *ptr = &var;
	printf("variable 'var' value : %d\n", var);
	printf("vaiable 'var address : %p\n", (void *)&var);
	printf("pointer 'ptr adress (value of ptr): %p\n", (void *)&ptr);
	printf("value accessed via pointer (*ptr) : %d\n", var);
       	return 0; 	
}


