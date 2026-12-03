#include "game.h"
/*
 * Game state logic
 * 
*/
// https://github.com/nsf/termbox
// https://www.geeksforgeeks.org/c/tic-tac-toe-game-in-c/
bool isValidRowState(char board: [3][3]){
    /* It is goind to repeat: define a funtion that will calcuate.*/
    int rows = sizeof(board) / sizeof(board[0]);
    int cols = sizeof(board) / sizeof(board[0][0]);
    int state = false;

    for (int row = 0; row < rows; row++){
        for (int col = 0; col < cols; col++){

        }
    }
}
bool isValidColumnState(char board: [3][3]){ return false; }
bool isValidDiagonalState(char board: [3][3]){ return false; }