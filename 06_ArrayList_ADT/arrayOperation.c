#include <stdio.h>
#include <string.h>
#define MAX 10
/*
    Array operations + insertions.
    All the even/odd calculations and the display helpers are done.
    Implement the three insert operations (mind the MAX capacity).
*/
int sumEven(int [], int);
int sumOdd(int [], int);
float avgEven(int [], int);
float avgOdd(int [], int);
int countEven(int [], int);
int countOdd(int [], int);
void insertFirst(int [], int *, int);
void insertSorted(int [], int *, int);
void insertLast(int [], int *, int);
void displayCalcs(int [], int);
void display(int [], int);

int main()
{
    int arr[MAX] = {1, 2, 3, 4, 5};
    int size = 5;

    displayCalcs(arr, size);
    display(arr, size);

    printf("\n\n");
    insertFirst(arr, &size, 100);
    insertSorted(arr, &size, 50);
    insertLast(arr, &size, 128);
    insertSorted(arr, &size, 130);
    displayCalcs(arr, size);
    display(arr, size);

    return 0;
}

/* ===================== YOUR TURN ===================== */
void insertFirst(int A[], int *size, int num)
{
    // TODO: shift everything right by one (memmove), put num at index 0, (*size)++
}
void insertSorted(int A[], int *size, int num)
{
    // TODO: find the first position where num keeps ascending order,
    //       shift the rest right, insert num, (*size)++
}
void insertLast(int A[], int *size, int num)
{
    // TODO: put num at A[*size], then (*size)++
}

/* ================= done for you ================= */
int sumEven(int A[], int size)
{
    int s = 0;
    for (int i = 0; i < size; i++) if (A[i] % 2 == 0) s += A[i];
    return s;
}
int sumOdd(int A[], int size)
{
    int s = 0;
    for (int i = 0; i < size; i++) if (A[i] % 2 != 0) s += A[i];
    return s;
}
int countEven(int A[], int size)
{
    int c = 0;
    for (int i = 0; i < size; i++) if (A[i] % 2 == 0) c++;
    return c;
}
int countOdd(int A[], int size)
{
    int c = 0;
    for (int i = 0; i < size; i++) if (A[i] % 2 != 0) c++;
    return c;
}
float avgEven(int A[], int size)
{
    int c = countEven(A, size);
    return (c > 0) ? ((float)sumEven(A, size) / c) : 0.0f;
}
float avgOdd(int A[], int size)
{
    int c = countOdd(A, size);
    return (c > 0) ? ((float)sumOdd(A, size) / c) : 0.0f;
}
void displayCalcs(int A[], int size)
{
    printf("Sum of Even: %d\n", sumEven(A, size));
    printf("Sum of Odd: %d\n", sumOdd(A, size));
    printf("Average of Even: %.2f\n", avgEven(A, size));
    printf("Average of Odd: %.2f\n", avgOdd(A, size));
    printf("Count of Even: %d\n", countEven(A, size));
    printf("Count of Odd: %d\n", countOdd(A, size));
}
void display(int A[], int size)
{
    printf("Array List: {");
    for (int i = 0; i < size; i++)
    {
        printf("%d", A[i]);
        if (i < size - 1) printf(", ");
    }
    printf("}");
}
