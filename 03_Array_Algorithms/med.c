#include <stdio.h>
#include <stdlib.h>
/*
    Subarray From the Second Largest  (challenge -- full function)
    Find the second largest value in the array, then return a NEW array that holds:
        index 0        -> the COUNT of elements from the second largest to the end
        index 1..count -> those elements
    printArr() is done for you.  (Peek at Solution/med.c if you get stuck.)
*/
int *medioCris(int a[], int s, int *c);
void printArr(int *a, int c);

int main()
{
    int arr[] = {1, 5, 8, 9, 10, 5, 8};
    int size = sizeof(arr) / sizeof(int);
    int count = 0;

    int *justGot = medioCris(arr, size, &count);
    printArr(justGot, count);

    return 0;
}
int *medioCris(int a[], int s, int *c)
{
    // TODO: find the largest and the second largest values
    // TODO: locate the second largest; count how many elements run from there to the end into *c
    // TODO: malloc (*c + 1) ints; store *c at index 0, then the elements after it
    // TODO: return the new array
    return NULL;
}

/* already done for you */
void printArr(int *a, int c)
{
    printf("The numbers [");
    for (int i = 0; i <= c; i++)
    {
        printf("%d", a[i]);
        if (i <= c - 1) printf(", ");
    }
    printf("]");
}
