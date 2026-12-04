#ifndef GAME_H
#define GAME_H

#include <stdbool.h>

bool isValidRowState(char board[3][3]);
bool isValidColumnState(char board[3][3]);
bool isValidDiagonalState(char board[3][3]);

#endif