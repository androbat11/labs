// Rendering screen
char* runGameStartScreen(){
    char board[] = "
      --------------- Tic tac toe ---------------

      Tic-tac-toe (also called noughts and crosses or Xs and Os) is a two-player strategy game 
      played on a 3×3 grid (nine spaces). Players take turns marking empty spaces with X or O, 
      aiming to get three of their marks in a straight line before their opponent does.

      How to play:
      
      1. Pick who is X (goes first) and who is O.
      2. Take turns putting one of your symbols in an empty space.
      3. Keep going until someone gets three in a row to win, 
      or all nine spaces fill up for a tie.

      -------------------------------------------------
    ";

    return board;
}