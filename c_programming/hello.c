// Tells c to include a "header file"
// the header lets us use input/output functions such as
// printf()
#include <stdio.h>

#define ROWS 3
#define COLS 3
// #define is just a macro that generates code
// when the pre-processor runs.
// #define lower 11



int main(void) {
    int board[3][3] = {
        {1, 2, 3},
        {4, 2, 6},
        {8, 2, 10}
    };

    // printf("First row iter");
    // printf("%d first col\n", board[0][0]);
    // printf("%d sec col\n", board[0][1]);
    // printf("%d thrid col\n", board[0][2]);

    printf("Second row iter\n");
    printf("%d first col\n", board[0][0]);
    printf("%d sec col\n", board[1][0]);
    printf("%d thrid col\n", board[2][0]);

    bool result = isValidColumnState(board);
    printf("%d result: ", result);
}
    

  
// int main(void) {
//     int c;
//     while ((c = getchar()) != EOF) {
//         putchar(c);
//     }
//   return 0; 
//   printf("%s", c);
// }