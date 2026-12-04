#include "game.h"
#include <stdbool.h>
/*
 * Game state logic
 * 
*/
// https://github.com/nsf/termbox
// https://www.geeksforgeeks.org/c/tic-tac-toe-game-in-c/
bool isValidRowState(char board[3][3]){
    /* It is goind to repeat: define a funtion that will calcuate.*/
    bool currentState = false;
    for (int row = 0; row < 3; row++){
        if (board[row][0] == board[row][1] &&
            board[row][1] == board[row][2] 
        ){
            currentState = true;
            return currentState;
        }
    }
    return currentState;
}
bool isValidColumnState(char board[3][3]){ return false; }
bool isValidDiagonalState(char board[3][3]){ return false; }