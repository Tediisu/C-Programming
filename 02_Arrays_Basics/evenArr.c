#include <stdio.h>

int main()
{
    int num;

    printf("Enter the number of element/s: ");
    scanf("%d", &num);

    int arr[num];

    for (int i = 0; i < num; i++)
    {
        printf("Enter the element: ");
        scanf("%d", &arr[i]);
    }

    int sumEv = 0;
    int count = 0;

    printf("The elements: {");
    for (int i = 0; i < num; i++)
    {
        printf("%d", arr[i]);
        if (i < num - 1) printf(", ");
        if (arr[i] % 2 == 0) sumEv = arr[i];
        count++;
    }
    printf("}\n");

    float avg = (float) sumEv / (float) count;
    printf("The average of sum: %.2f", avg);


    return 0;
}