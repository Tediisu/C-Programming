#include <stdio.h>
/*
    Average of Even Values
    Read an array, print its elements, then print the average of the EVEN numbers.
*/
int main(void)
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

    printf("The elements: {");
    for (int i = 0; i < num; i++)
    {
        printf("%d", arr[i]);
        if (i < num - 1) printf(", ");
    }
    printf("}\n");

    // TODO: add up the EVEN numbers and count them
    // TODO: compute their average and print it with "%.2f"
    //       (remember to cast to float so you don't do integer division)

    return 0;
}
