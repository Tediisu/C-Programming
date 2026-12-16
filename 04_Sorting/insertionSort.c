#include <stdio.h>
#include <stdlib.h>
#include <conio.h>
/*
    Insertion Sort
    display() and pause() are done. Implement insertionSort() to sort ascending.
*/
void insertionSort(int [], int);
void display(int [], int);
void pause();

int main(void)
{
    int A[] = {4, 5, 3, 1, 2};
    int length = sizeof(A) / sizeof(A[0]);

    printf("Before Sorting:\n");
    display(A, length);
    pause();
    insertionSort(A, length);
    printf("After Sorting:\n");
    display(A, length);
    pause();

    return 0;
}
void insertionSort(int A[], int length)
{
    // TODO: for each i from 1..length-1, hold num = A[i], then shift every
    //       element on its left that is greater than num one step to the right,
    //       and finally drop num into the gap that opens up
}

/* already done for you */
void display(int A[], int length)
{
    printf("Array: {");
    for (int i = 0; i < length; i++)
    {
        printf("%d", A[i]);
        if (i < length - 1) printf(", ");
    }
    printf("}");
}
void pause()
{
    printf("\n\nEnter any key to continue....\n\n");
    _getch();
    system("CLS");
}
