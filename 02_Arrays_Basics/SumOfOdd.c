#include <stdio.h>
/*
    Sum of Odd
    This time getOdd() is done for you -- write the input loop getNumbers().
*/
void getNumbers(int [], int);
int getOdd(int [], int);

int main()
{
    int length;

    printf("Enter the No. of values to store: ");
    scanf("%d", &length);

    int A[length];

    getNumbers(A, length);
    int sumOdd = getOdd(A, length);

    printf("Sum of Odd numbers: %d", sumOdd);

    return 0;
}

void getNumbers(int A[], int length)
{
    // TODO: read 'length' integers from the user into A using a loop
}

/* already done for you */
int getOdd(int A[], int length)
{
    int sum = 0;
    for (int i = 0; i < length; i++)
        if (A[i] % 2 != 0) sum += A[i];
    return sum;
}
