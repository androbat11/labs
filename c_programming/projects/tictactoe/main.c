#include <stdio.h>
#include <stdlib.h>
#include "rendering/user.h"



int main(void){
    int board[3][3] = {
        {1, 2, 3},
        {4, 5, 7},
        {8, 9, 10}
    };

    

    
    printf("%s", runGameStartScreen());

    return EXIT_SUCCESS;
}
