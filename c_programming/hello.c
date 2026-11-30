// Tells c to include a "header file"
// the header lets us use input/output functions such as
// printf()
#include <stdio.h>
#include <stdbool.h>

int main() {
    // m
    float n = 0.11111111;

    /* 
     * Note that use the %zu format specifier to print
     * the result, instead of %d. This is the compiler expects
     * the "sizeof" operator to return a value of type size_t, which
     * is an unsigned integer type. On some computers it might
     * work with %d, but it is safer and more portable to use %zu, which
     * is specially designed for printing size_t values.
    */

    /* 
     * *Note: The size of these types can differ between systems (for example, 2 or 4 bytes, or 4 or 8 bytes), depending on whether the computer is older or newer, 32-bit or 64-bit, 
     * and which compiler is used.
    */
    int converstion = 9.9;
    float result = (int) 1 / converstion;

    printf("%d", converstion);

    // constants
    const int myConst = 15;

    printf("size of float: %zu\n", sizeof(n));
    return 0;
}