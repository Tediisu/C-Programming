#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char *cypher(char a[], char b[], char *c);
void display(char a[]);

int main()
{
    char list[] = { 'A', 'B', 'C', 'D', 'I'};
    char list1[] = { 'N', 'O', 'P', 'Q', 'E'};
    char input[100];

    printf("Enter a string: ");
    scanf("%s", &input);

    char *cyphered = cypher(list, list1, input);
    display(cyphered);

    return 0;
}
char *cypher(char a[], char b[], char *c)
{
    int length = strlen(c);
    char *deCypher = (char *) malloc(length * sizeof(char));
    strcpy(deCypher, c);

    for (int i = 0; i < length; i++)
    {
        for (int j = 0; j < 5; j++)
        {
            if (deCypher[i] == a[j])
            {
                if (deCypher[i] != b[j])
                {
                    deCypher[i] = b[j];
                }
            } else if (deCypher[i] == b[j])
            {
                if (deCypher[i] != a[j])
                {
                    deCypher[i] = a[j];
                }
            }
        }
    }
    return deCypher;
}
void display(char a[])
{
    printf("%s", a);
}