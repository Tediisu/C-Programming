#include <stdio.h>
/*
    Two Arrays
    Read two arrays, then print the sum of the FIRST element of array 1 and the
    THIRD element (index 2) of array 2.
*/
int main(void)
{
    int size, size2;

    printf("Enter size of the first array: ");
    scanf("%d", &size);

    int arr[size];
    printf("Enter elements of the first array:\n");
    for (int i = 0; i < size; i++)
        scanf("%d", &arr[i]);

    printf("Enter size of the second array: ");
    scanf("%d", &size2);

    int arr2[size2];
    printf("Enter elements of the second array:\n");
    // TODO: read 'size2' elements into arr2  (watch out: store into arr2, not arr!)

    // TODO: print arr[0] + arr2[2]

    return 0;
}
