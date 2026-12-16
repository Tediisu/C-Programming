#include <stdio.h>
int main()
{
    int size;
    int size2;

    printf("Enter size of the first array: ");
    scanf("%d", &size);

    int arr[size];
    printf("Enter elements of the first array:\n");
    for(int i = 0; i < size; i++){
        scanf("%d", &arr[i]);
    }
    printf("Enter size of the second array: ");
    scanf("%d", &size2);

    int arr2[size2];
    printf("Enter elemends of the second array:\n");
    for(int i = 0; i <size2; i++){
        scanf("%d", &arr[i]);
    }

    printf("sum of first and last: %d", arr[0] + arr2[2]);

    return 0;
}