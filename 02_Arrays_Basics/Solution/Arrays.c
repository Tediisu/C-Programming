#include <stdio.h>
void main()
{
    int size;

    printf("Enter array size: ");
    scanf("%d", &size);

    int arr[size];
    printf("Enter elements of the array:\n");
    for(int i = 0; i < size; i++){
        scanf("%d", &arr[i]);
    }

    printf("%d", arr[size - 1]);
}