#include <stdio.h>

/* A pointer is a variable that stores the memory
 * address of another variable. Instead of holding a 
 * direct value, it holds the address where the value
 * is stored in memory. 
 * - A pointer variable stores the memory address of another variable,
 *    while the "dereference" operator (*) is used to access
 *    the value stored at that address.
 * The * symbol in c is used to define a reference and reference a value
*/
int main(void){
    int val = 0;
    int val2 = 44;
    int myAge = 29;
    // Pointer variable ptr that stores address of var
    int* ptr = &val;
    int* ptrAge = &myAge;
    
    // %p pointer reference format
    printf("%p", ptr);
    printf("%p", &val2);
    printf("%p\n pointer age: ", ptrAge);

    printf("%p\n dereference", *ptrAge);
    return 0;
}