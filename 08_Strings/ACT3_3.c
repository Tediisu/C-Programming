#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
/*
    String functions on the word "Automobile".
    reverse() and all the display helpers are done. Implement:
      specVowel()      - replace lowercase vowels with 'a', uppercase vowels with 'A'
      numofOccurences()- count how many times char c appears
      charOcc()        - find the most frequent character and how many times it occurs
*/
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

/* ===================== YOUR TURN ===================== */
char *specVowel(char *vowel, char *vowelCaps, char *word)
{
    // TODO: copy 'word' into a new malloc'd string; replace each lowercase vowel
    //       with 'a' and each uppercase vowel with 'A'; return it
    return NULL;
}
int numofOccurences(char *word, char c)
{
    // TODO: return how many times c appears in word
    return 0;
}
char *charOcc(char *word)
{
    // TODO: find the character that appears most often; return a 2-char string
    //       holding { that char, its count as a digit character }
    return NULL;
}

/* ================= done for you ================= */
char *reverse(char *word)
{
    int length = strlen(word);
    int middle = length / 2;
    for (int i = 0; i < middle; i++)
    {
        char temp = word[i];
        word[i] = word[length - 1 - i];
        word[length - 1 - i] = temp;
    }
    return word;
}
void display(char a[])  { printf("%s\n", a); }
void display1(int num)  { printf("The letter 'o' occurred %d time(s) in the word\n", num); }
void display2(char a[]) { printf("%c", a[0]); printf("%c\n", a[1]); }
void display3(char *a)  { printf("%s", a); }
