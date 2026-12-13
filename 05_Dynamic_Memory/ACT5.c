#include <stdio.h>
#include <stdlib.h>
#include <string.h>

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
    int length = strlen(sent);
    char *newArr = malloc(length * 5);
    int index = 0;

    for (int i = 0; i < length; i++)
    {
        if (sent[i] != ' ') newArr[index++] = sent[i];
    }
    printf("%s", newArr);

    int mlength = strlen(newArr);
    for (int i = 0; i < mlength; i++)
    {
        if ()
        {
            
        }   
    }

}