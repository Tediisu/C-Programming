#include <stdio.h>
/*
    Missing Number
    The array is meant to hold 1..n in order; find the first missing number.
    display() is done for you -- implement theMissing().
*/
int theMissing(int *a, int size);
void display(int num);

int main()
{
    int num;

    printf("Enter the length of the array: ");
    scanf("%d", &num);

    int arr[num];
    for (int i = 0; i < num; i++)
    {
        printf("Enter the element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    int thisNum = theMissing(arr, num);
    display(thisNum);

    return 0;
}
int theMissing(int *a, int size)
{
    // TODO: return the first position i+1 where a[i] is not equal to (i + 1)
    //       (if nothing is missing, returning size + 1 is reasonable)
}

/* already done for you */
void display(int num)
{
    printf("The missing number %d", num);
}
