#include <stdio.h>
#include <stdlib.h>
/*
    Doubling an Array
    doubleArray() should allocate a NEW array (malloc) whose elements are each
    twice the value of the input array, then return it. main() is done.
*/
int *doubleArray(int[], int);

int main()
{
    int size;

    printf("Enter the size of the array: ");
    scanf("%d", &size);

    int arr[size];
    printf("Enter the elements of the array:\n");
    for (int i = 0; i < size; i++)
        scanf("%d", &arr[i]);

    int *doubled = doubleArray(arr, size);

    printf("Doubled array elements: ");
    for (int i = 0; i < size; i++)
        printf("%d ", *(doubled + i));

    return 0;
}
int *doubleArray(int *arr, int size)
{
    // TODO: malloc an int array of 'size', fill it with arr[i] * 2, and return it
    return NULL;
}
