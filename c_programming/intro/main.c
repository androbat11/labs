#include <stdio.h>

// int getLength(int array[]){
//     return sizeof(array) / sizeof(array[0]);
// }
int main(void){
    // Game instructions
    int board[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    int rows = sizeof(board) / sizeof(board[0]);
    int cols = sizeof(board[0]) / sizeof(board[0][0]);
    int colValue = board[0][0];

    for (int row = 0; row < rows; row++){
        for (int col = 0; col < cols; col++){
            if (colValue == )
        }
    }

    // printf("%d board first value\n", board[0][1]);
    return 0;
}