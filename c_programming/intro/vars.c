#include <stdio.h>
#include <stdlib.h>


/*
 * Why main() returns 0:
 * - The return value of main() becomes the program's exit status sent to the
 *   operating system (or calling shell/script).
 * - By convention, 0 means success ("0 errors"), while any non-zero value
 *   indicates failure and can represent a specific error code.
 * - Shells and tools (like `&&`, `make`, or CI scripts) check this value to
 *   decide whether the program succeeded before running the next command.
 * - Since C99, reaching the end of main() without a return statement defaults
 *   to returning 0, though writing `return 0;` explicitly makes it clear.
 */
// Extended data types: https://www.w3schools.com/c/c_data_types_extended.php
// unsigned - can only store positive values (0 and up)
int main(){
    
    // swap
    int a = 5;
    int b = 10;
    int temp;

    temp = a;
    a = b;
    b = temp;
    return EXIT_SUCCESS;
}