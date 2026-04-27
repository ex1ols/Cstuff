#include <stdio.h>
#include <stdlib.h>

void function(void){
    int value = 42;
    int *ptr = &value;
    printf(" well the address is %p\n", (void*)&ptr);
    printf(" well the address is %p\n", (void*)&value);
    printf(" well the address is %d\n", value);

    *ptr = 20;
    printf("new value of number is: %d\n", value );  

}

int main(void){
    function();
    return 0; 
}
