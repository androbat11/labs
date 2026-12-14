/* A pointer is a variable that stores the memory
 * address of another variable. Instead of holding a 
 * direct value, it holds the address where the value
 * is stored in memory. 
 * - A pointer variable stores the memory address of another variable,
 *    while the "dereference" operator (*) is used to access
 *    the value stored at that address.
 * The * symbol in c is used to define a reference and reference a value
*/
void func(int* val){
    // Changing the value
    *val = 12;
}

int main(void) {
    int x = 1;

    // Passing address of x
    func(&x);
    printf("%d", x);

    return 0;
}