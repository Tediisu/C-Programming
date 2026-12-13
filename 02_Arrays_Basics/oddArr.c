#include <stdio.h>

int main()
{
    int num;

    printf("Enter size of the array: ");
    scanf("%d", &num);

    int arr[num];
    int count = 1;

    for (int i = 0; i < num; i++)
    {
        printf("Enter the element %d: ", count);
        scanf("%d", &arr[i]);
        count++;
    }

    int numOdd = 0;

    printf("\nThe elements: {"); 
    for (int i = 0; i < num; i++) // 4
    {
        printf("%d", arr[i]); // 4 = 5
        if (i < num - 1) printf(", "); // 4 < 5: true 
        if (arr[i] % 2 != 0) numOdd += arr[i];
    }
    printf("}\n");
    printf("The sum of all odd numbers: %d.", numOdd); 

    return 0;
}