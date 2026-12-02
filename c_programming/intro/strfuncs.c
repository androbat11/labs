#include <stdio.h>
#include <string.h>

int main(void){

    // string len
    char chars[] = "aaaaabbbbb";
    char copyString[] = strcpy(chars);

    // strcmp -> compare strings
    printf("%zu", strlen(chars));
    printf("%s", copyString)
    return 0;
}
