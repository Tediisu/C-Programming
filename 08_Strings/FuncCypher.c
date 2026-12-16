#include <stdio.h>
#include <stdlib.h>
#include <string.h>
/*
    Unique Characters
    Read a line of text, then print it with the spaces removed and with each
    character shown only once (the first time it appears).
    main() reads the input -- implement displayUnique().
*/
typedef char String[100];
void displayUnique(char *sent);

int main()
{
    String input;

    printf("Enter something: ");
    fgets(input, 50, stdin);

    displayUnique(input);

    return 0;
}
void displayUnique(char *sent)
{
    // TODO: build a new string that skips spaces AND skips any character you have
    //       already added, then print the result
}
