#include <stdio.h>
/*
    Sum of Odd Values
    Read an array, print its elements, and print the sum of all ODD numbers.
*/
int main(void)
{
    int num;

    printf("Enter size of the array: ");
    scanf("%d", &num);

    int arr[num];
    for (int i = 0; i < num; i++)
    {
        printf("Enter the element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    int numOdd = 0;

    printf("\nThe elements: {");
    // TODO: in ONE loop, print each element separated by ", " AND
    //       add every ODD value into numOdd
    printf("}\n");

    printf("The sum of all odd numbers: %d.", numOdd);

    return 0;
}
