#include <stdio.h>
#include <stdlib.h>
#include <string.h>
/*
    Letter Cipher
    Two lists map letters to each other: {A,B,C,D,I} <-> {N,O,P,Q,E}.
    cypher() should return a NEW string where any letter found in one list is
    replaced by the letter at the same position in the OTHER list.
    display() and main() are done.
*/
char *cypher(char a[], char b[], char *c);
void display(char a[]);

int main()
{
    char list[]  = {'A', 'B', 'C', 'D', 'I'};
    char list1[] = {'N', 'O', 'P', 'Q', 'E'};
    char input[100];

    printf("Enter a string: ");
    scanf("%s", input);

    char *cyphered = cypher(list, list1, input);
    display(cyphered);

    return 0;
}
char *cypher(char a[], char b[], char *c)
{
    // TODO: copy c into a new malloc'd string; for each character, if it matches
    //       a[j] replace it with b[j], and if it matches b[j] replace it with a[j]
    return NULL;
}

/* done for you */
void display(char a[])
{
    printf("%s", a);
}
