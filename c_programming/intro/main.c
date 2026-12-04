#include <stdio.h>
#include <stdbool.h>

// int getLength(int array[]){
//     return sizeof(array) / sizeof(array[0]);
// }


int main(void){
    // Game instructions
    int board[3][3] = {
        {1, 2, 3},
        {4, 4, 4},
        {7, 8, 9}
    };
    bool state = isValidRowState(board);
    // int rows = sizeof(board) / sizeof(board[0]);
    // int cols = sizeof(board[0]) / sizeof(board[0][0]);
    // int colValue = board[0][0];

    // for (int row = 0; row < rows; row++){
    //     for (int col = 0; col < cols; col++){
    //         if (colValue == )
    //     }
    // }
                // First parameter is the column
                // Second is the row
    printf("%d program state\n", state);
    // printf("%d it is returning: ", state);
    return 0;
}