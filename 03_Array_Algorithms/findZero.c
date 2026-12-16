#include <stdio.h>
/*
    Move Zeros to the End
    Rearrange the array so every 0 moves to the end while the order of the
    non-zero elements is preserved.  e.g. {0,2,0,4,0,5} -> {2,4,5,0,0,0}
*/
void shiftZeroes(int [], int);

int main(void)
{
    int size;

    printf("Enter the size of the array: ");
    scanf("%d", &size);

    int arr[size];
    printf("Enter the elements of the array:\n");
    for (int i = 0; i < size; i++)
    {
        printf("Element %d: ", i);
        scanf("%d", &arr[i]);
    }

    shiftZeroes(arr, size);

    printf("Array with zeros moved to the end: ");
    for (int i = 0; i < size; i++)
        printf("%d ", arr[i]);

    return 0;
}
void shiftZeroes(int A[], int size)
{
    // TODO: move every 0 to the end, keeping the non-zero values in their original order
}
