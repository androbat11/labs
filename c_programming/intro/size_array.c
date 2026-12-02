#include <stdio.h>
// https://www.w3schools.com/c/c_arrays_size.php
int main(){
    // C rules:
    // * All elements in a C array are identical in type and size.
    // * Array elements are stored continuously in memory with no padding 
    //   between elements.
    int numbers[] = {10, 25, 22, 44};
    int multidimentionalArray[2][3] = {{1, 2, 3}, {3, 6, 8}}
    
    // sizeof provides the size in bytes.
    // For 2 ints (4 bytes each), the total array size is:
    //   number_of_elements * bytes_per_element = total_bytes  (2 * 4 = 8 bytes)
    //
    // To recover the number of elements, we invert (undo) that multiplication
    // by dividing the total bytes by the bytes of a single element:
    //   total_bytes / bytes_per_element = number_of_elements  (8 / 4 = 2 elements)
    //
    // We use numbers[0] because all elements have the exact same size, and
    // index 0 is guaranteed to exist in any non-empty array.
    int length = sizeof(numbers) / sizeof(numbers[0]);
    int index;

    for (index = 0; index < length; index++){
        printf("%d\n", numbers[index]);
    }
    
    return 0;
}