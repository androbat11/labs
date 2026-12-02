## Tic tac toe Algorithm

State of the game:
* 2 Players, in which one plays after the other.
* Validate rows, columns and diagonal to verify that
  neither of the users is playing in a place where the previous user played. The ways we must do this is validating the 3 states: rows, columns and diagonal
* Board 3 x 3 = 9. That's only the board values.
* Render function to always show the board:
  - What this function needs?
    * Before rendering the board, needs to validate the state diagonal, rows and columns to check if there's not a winner.
    * Render the board according, to the current state.


| 1 | 2 | 3
| 4 | 5 | 6
| 7 | 8 | 9

# Architecture
* Core:
  - It'll contain the game logic such as the game state.
* Rendering:
  - Contains what the user sees.


     