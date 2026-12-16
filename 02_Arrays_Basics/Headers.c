#include <stdio.h>
/*
    Functions over an array (modular practice)
    NOTE: the Solution/ version splits these functions into a separate
    library.h / library.c. Here, just implement all four in this one file.
*/
int sum_OfEven(int list[], int length);
float av_Odd(int list[], int length);
int count_OfEven(int list[], int length);
void display(int list[], int length, int even, float odd, int count);

int main(void)
{
    int list[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int length = sizeof(list) / sizeof(int);

    int even = sum_OfEven(list, length);
    float odd = av_Odd(list, length);
    int count = count_OfEven(list, length);
    display(list, length, even, odd, count);

    return 0;
}

int sum_OfEven(int list[], int length)
{
    // TODO
}
float av_Odd(int list[], int length)
{
    // TODO
}
int count_OfEven(int list[], int length)
{
    // TODO
}
void display(int list[], int length, int even, float odd, int count)
{
    // TODO: print the sum of evens, the average of odds, the count of evens,
    //       and then all the even values
}
