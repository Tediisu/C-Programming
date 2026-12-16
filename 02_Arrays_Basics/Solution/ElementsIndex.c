#include <stdio.h>
int main()
{
    int size;
    int index;

    printf("Enter array size: ");
    scanf("%d", &size);

    int arr[size];
    printf("Enter elements of the array: \n");
    for(int i = 0; i < size; i++){
        scanf("%d", &arr[i]);
    }

    printf("Enter an index: ");
    scanf("%d", &index);
    printf("%d", arr[index]);
    return 0;
}