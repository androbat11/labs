#include <stdio.h>

int main(void){
    int userInput = 0;
    printf("Type a number: \n");

    // The function takes 2 values:
    // The format specififer of the variable
    // and the address of the variable 
    // & reference operator in c and it gives the mem address
    // so the function scanf knows where to store the value gotten from the user
    scanf("%d", &userInput);

    printf("You number is: %d", userInput);
    return 0;
}

/* 
  MEM ADDRESS
  In order to get the address of a variable we use & operator
  and print it with the %p format specifier
*/

