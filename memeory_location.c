#include <stdio.h>
#include <stdlib.h>

int global_var = 42;
int global_bss; 

void addressfinder(void){

    int local_var = 10;
    static int static_var = 20;
    int *heap_var = malloc(sizeof(int));
    *heap_var = 30;
    printf("Code (function) address:     %p\n", (void *)addressfinder);
    printf("Global variable address:     %p\n", (void *)&global_var);
    printf("Uninitialized global address:%p\n", (void *)&global_bss);
    printf("Static variable address:     %p\n", (void *)&static_var);
    printf("Stack variable address:      %p\n", (void *)&local_var);
    printf("Heap variable address:       %p\n", (void *)heap_var);
    
    free(heap_var);

}

int main(){
    addressfinder();
    return 0; 
}