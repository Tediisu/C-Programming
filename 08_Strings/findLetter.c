#include <stdio.h>
#include <stdlib.h>
#include <string.h>
/*
    Letter Positions
    extractChars() should return a malloc'd array holding every index in 'a' where
    the character equals q, ended by a -1 sentinel. printArr() is done.
*/
int *extractChars(char a[], char q);
void printArr(int a[]);

int main()
{
    char text[] = "APPLICATION";
    char get = 'A';

    int *gotchu = extractChars(text, get);
    printArr(gotchu);

    return 0;
}
int *extractChars(char a[], char q)
{
    // TODO: malloc an int array; store the index of every character equal to q;
    //       append a -1 sentinel; return it
    return NULL;
}

/* done for you */
void printArr(int a[])
{
    printf("Output {");
    for (int i = 0; a[i] != -1; i++)
    {
        printf("%d", a[i]);
        if (a[i + 1] != -1) printf(", ");
    }
    printf("}");
}
