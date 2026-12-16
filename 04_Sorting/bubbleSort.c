#include <stdio.h>
#include <stdlib.h>
#include <conio.h>
/*
    Bubble Sort
    display() and pause() are done. Implement bubbleSort() so the array ends up
    sorted in ascending order.
*/
void bubbleSort(int [], int);
void display(int [], int);
void pause();

int main(void)
{
    int A[] = {5, 4, 3, 1, 2};
    int length = sizeof(A) / sizeof(A[0]);

    printf("Before Sorting\n");
    display(A, length);
    pause();
    bubbleSort(A, length);
    printf("After Sorting\n");
    display(A, length);
    pause();

    return 0;
}
void bubbleSort(int A[], int length)
{
    // TODO: use two nested loops; if A[j] > A[j + 1], swap them
    // (optional) call display(A, length); pause(); after each outer pass to watch it
}

/* already done for you */
void display(int A[], int length)
{
    printf("Array List {");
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
