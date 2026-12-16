#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <conio.h>
#define MAXINPUT 64
/*
    Count Letters
    Read a line of text and print how many alphabetic characters it contains.
    main() and pause() are done -- implement countChar().
*/
int countChar(char *);
void pause(void);

int main()
{
    char str[MAXINPUT];

    printf("Enter a string: ");
    fgets(str, MAXINPUT, stdin);

    int numOfLetters = countChar(str);
    printf("%d", numOfLetters);

    return 0;
}
int countChar(char *S)
{
    // TODO: return how many characters of S are letters (hint: isalpha)
    return 0;
}

/* done for you */
void pause(void)
{
    printf("\n\nPress any key to continue...");
    _getch();
    system("CLS");
}
