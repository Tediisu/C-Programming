#include <stdio.h>
/*
    Sum of Even (with pointers)
    The function body is written for you, but its PROTOTYPE is missing.
    Declare the prototype above main() so the call compiles cleanly.
*/

// TODO: write the function prototype for sum_Of here

int main(void)
{
    int arr[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int length = sizeof(arr) / sizeof(int);

    int sum_Even = sum_Of(arr, length);
    printf("%d", sum_Even);

    return 0;
}

/* already done for you */
int sum_Of(int *num, int len)
{
    int sum = 0;
    for (int i = 0; i < len; ++i)
        if (*(num + i) % 2 == 0) sum += *(num + i);
    return sum;
}
