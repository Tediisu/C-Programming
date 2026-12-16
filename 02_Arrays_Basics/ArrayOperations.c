#include <stdio.h>
#define MAX 10
/*
    Array Statistics
    Two functions (sumOfEven, countOfEven) are done for you as WORKED EXAMPLES.
    Implement the rest by following the same pattern.
*/
int sumOfEven(int [], int);
int sumOfOdd(int [], int);
int countOfEven(int [], int);
int countOfOdd(int [], int);
float avgEven(int [], int);
float avgOdd(int [], int);
void displayEven(int [], int);
void displayOdd(int [], int);
void displayAll(int [], int);

int main(void)
{
    int A[] = {1, 2, 3, 4, 5};
    int length = sizeof(A) / sizeof(A[0]);

    printf("Sum of Even: %d\n", sumOfEven(A, length));
    printf("Sum of Odd: %d\n", sumOfOdd(A, length));
    printf("Average of Even: %.2f\n", avgEven(A, length));
    printf("Average of Odd: %.2f\n", avgOdd(A, length));
    printf("Count of Even Numbers: %d\n", countOfEven(A, length));
    printf("Count of Odd Numbers: %d\n", countOfOdd(A, length));

    printf("\n\n");
    displayEven(A, length);
    displayOdd(A, length);
    displayAll(A, length);

    return 0;
}

/* ================= WORKED EXAMPLES (already done) ================= */
int sumOfEven(int A[], int length)
{
    int sum = 0;
    for (int i = 0; i < length; i++)
        if (A[i] % 2 == 0) sum += A[i];
    return sum;
}
int countOfEven(int A[], int length)
{
    int count = 0;
    for (int i = 0; i < length; i++)
        if (A[i] % 2 == 0) count++;
    return count;
}

/* ===================== YOUR TURN ===================== */
int sumOfOdd(int A[], int length)
{
    // TODO: return the sum of all ODD numbers
}
int countOfOdd(int A[], int length)
{
    // TODO: return how many ODD numbers there are
}
float avgEven(int A[], int length)
{
    // TODO: reuse sumOfEven() and countOfEven() to return the average of evens
}
float avgOdd(int A[], int length)
{
    // TODO: return the average of the odd numbers
}
void displayEven(int A[], int length)
{
    // TODO: print "Even Numbers: " followed by each even value
}
void displayOdd(int A[], int length)
{
    // TODO: print "Odd Numbers: " followed by each odd value
}
void displayAll(int A[], int length)
{
    // TODO: print "Array List: " followed by every value
}
