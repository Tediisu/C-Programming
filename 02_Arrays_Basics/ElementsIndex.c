#include <stdio.h>
/*
    Element at Index
    Read an array, then read an index and print the element stored at that index.
*/
int main(void)
{
    int size, index;

    printf("Enter array size: ");
    scanf("%d", &size);

    int arr[size];
    printf("Enter elements of the array: \n");
    for (int i = 0; i < size; i++)
        scanf("%d", &arr[i]);

    printf("Enter an index: ");
    scanf("%d", &index);

    // TODO: print the element located at 'index'

    return 0;
}
