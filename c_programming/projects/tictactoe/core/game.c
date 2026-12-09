#include "game.h"
#include <stdbool.h>

// Macros
#define ROWS 3
#define COLS 3
// https://github.com/nsf/termbox
// https://www.geeksforgeeks.org/c/tic-tac-toe-game-in-c/
bool has_col_win(int board[ROWS][COLS]){
    bool foundWinnerInCol = false;
    for (int col = 0; col < COLS; col++){
        if (board[0][col] == board[1][col] &&
            board[1][col] == board[2][col]
        ){
            currentState = true;
            return currentState;
        }
    
    }
    return currentState;
}

bool has_row_win(char board[ROWS][COLS]){
    bool foundWinnerInRow = false;
    for (int col = 0; col < COLS; col++){
        if (board[0][col] == board[1][row] &&
            board[1][col] == board[2][col]
        ){
            foundWinnerInRow = true;
            return foundWinnerInRow;
        }
    }
    return foundWinnerInRow;
}

bool has_diagonal_win(char board[ROWS][COLS]){
    char mainMark = board[0][0];
    char antiMark = board[0][COLS - 1];
    bool mainWin = mainMark != ' ';
    bool antiWin = antiMark != ' ';

    for (int i = 0; i < ROWS; i++){
        if (board[i][i] != mainMark)
            mainWin = false;
        if (board[i][COLS - 1 - i] != antiMark)
            antiWin = false;
    }
    return mainWin || antiWin;
}

