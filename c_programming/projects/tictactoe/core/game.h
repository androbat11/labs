#ifndef GAME_H
#define GAME_H

#include <stdbool.h>

bool has_col_win(char board[3][3]);
bool has_row_win(char board[3][3]);
bool has_diagonal_win(char board[3][3]);

#endif