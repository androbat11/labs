#include <stdio.h>

int main(){
    /*
     * C doesn't have a string data-type as other languages.
     * So, we need to define ourselves the array of characters,
     * Which is what it is a string in computer science terms.
     * A string is just an array of characters, literally.

     Unlike Python or JavaScript, C doesn't have a separate string type.    
  Double quotes "..." are just shorthand so you don't have to type out   
  every single character in curly braces:                                
                                                                         
    // These two lines mean the exact same thing in C:                   
    char characters[] = "Hi!";                                           
    char characters[] = {'H', 'i', '!', '\0'}; 
    */
    // The <null character> every string in c ends with a null character
    // 
    char characters[] = "Hello, World Strings!";
    int len = sizeof(characters) / sizeof(characters[0]);
    // int index;
    for (int index = 0; index < len; index++){
        printf("%c\n", characters[index]);
    }
    // printf("%s", characters);
    // printf("Characters length: %d", len);
    return 0;
}

/*
 Segmentation fault error: It occurs when a program
 is trying to 

*/