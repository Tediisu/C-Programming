#include <stdio.h>
/*
    Sum of Even
    getNumbers() (the input loop) is done. Write getEven().
*/
void getNumbers(int [], int);
int getEven(int [], int);

int main()
{
    int length;

    printf("Enter the No. of values to store: ");
    scanf("%d", &length);

    int A[length];

    getNumbers(A, length);
    int sumEven = getEven(A, length);

    printf("Sum of even numbers: %d", sumEven);

    return 0;
}

/* already done for you */
void getNumbers(int A[], int length)
{
    for (int i = 0; i < length; i++)
        scanf("%d", &A[i]);
}

int getEven(int A[], int length)
{
    // TODO: return the sum of the even numbers in A
}
