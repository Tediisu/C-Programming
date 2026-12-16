#include <stdio.h>
/*
    Pointer Arithmetic
    Read an array and display it again, using pointer arithmetic (A + i) instead of
    the [] index operator. The input loop already uses A + i -- match that style.
*/
int main()
{
    int l;

    printf("Enter the length of the array: ");
    scanf("%d", &l);

    int A[l];

    printf("Enter the values of the array:\n");
    for (int i = 0; i < l; i++)
        scanf("%d", A + i);

    printf("Array Values: ");
    // TODO: print every value using *(A + i) in a loop

    return 0;
}
