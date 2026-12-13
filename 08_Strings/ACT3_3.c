#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

char *specVowel(char *vowel, char *vowelCaps, char *word);
int numofOccurences(char *word, char c);
char *charOcc(char *word);
char *reverse(char *word);
void display(char a[]);
void display1(int num);
void display2(char a[]);
void display3(char *a);

int main()
{
    char vowel[] = {'a', 'e', 'i', 'o', 'u'};
    char vowelCaps[] = {'A', 'E', 'I', 'O', 'U'};
    char word[] = "Automobile";

    char *newVow = specVowel(vowel, vowelCaps, word);
    int daOccur = numofOccurences(word, 'o');
    char *newInfo = charOcc(word);
    char *rev = reverse(word);
    display(newVow);
    display1(daOccur);
    display2(newInfo);
    display3(rev);

    return 0;
}
char *specVowel(char *vowel, char *vowelCaps, char *word)
{
    int length = strlen(word);
    char *newWord = (char *) malloc(length * sizeof(char));
    strcpy(newWord, word);

    for (int i = 0; i < length; i++)
    {
        for (int j = 0; j < 5; j++)
        {
            if (newWord[i] == vowel[j])
            {
                newWord[i] = 'a';
            } else if (word[i] == vowelCaps[j])
            {
                newWord[i] = 'A';
            }
        }
    }
    return newWord;
}
int numofOccurences(char *word, char c)
{
    int length = strlen(word);
    int count = 0;
    for (int i = 0; i < length; i++)
    {
        if (word[i] == c) count++;
    }
    return count;
}
char *charOcc(char *word)
{
    char *newArr = (char *) malloc(2 * sizeof(char) + 1);
    int counted = 0;

    int char_count[256] = {0};

    int max_count = 0;
    char max_char;

    for (int i = 0; i < strlen(word); i++) {
        char_count[word[i]]++;
        if (char_count[word[i]] > max_count) {
            max_count = char_count[word[i]];
            max_char = word[i];
        }
    }

    newArr[0] = max_char;
    newArr[1] = max_count + '0';

    return newArr;
}
char *reverse(char *word)
{
    int length = strlen(word);
    int middle = length / 2;
    char temp;

    for (int i = 0; i < middle; i++)
    {
        temp = word[i];
        word[i] = word[length - 1 -i];
        word[length - 1 - i] = temp;
    }
    return word;
}
void display(char a[])
{
    printf("%s\n", a);
}
void display1(int num)
{
    printf("The word 'o' occured %d in the word automobile\n", num);
}
void display2(char a[])
{
    printf("%c", a[0]);
    printf("%c\n", a[1]);
}
void display3(char *a)
{
    printf("%s", a);
}