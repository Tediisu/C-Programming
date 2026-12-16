//Dynamic Array Population
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
/*
    Read integers until -1 is entered. Put even numbers into array A and odd
    numbers into array B. main() handles the input and the printing --
    implement populateEven() and populateOdd().
*/
void populateEven(int *, int *, int);
void populateOdd(int *, int *, int);

int main(void)
{
    int *A = malloc(sizeof(int) * 100);
    int *B = malloc(sizeof(int) * 100);
    int countA = 0, countB = 0;
    int num;

    while (true)
    {
        scanf("%d", &num);
        if (num == -1) break;
        (num % 2 == 0) ? populateEven(A, &countA, num) : populateOdd(B, &countB, num);
    }

    printf("Even: ");
    for (int i = 0; i < countA; i++) printf("%d ", A[i]);
    printf("\n");

    printf("Odd: ");
    for (int i = 0; i < countB; i++) printf("%d ", B[i]);
    printf("\n");

    free(A);
    free(B);
    return 0;
}
void populateEven(int *A, int *count, int num)
{
    // TODO: store num at A[*count], then increment *count
}
void populateOdd(int *B, int *count, int num)
{
    // TODO: store num at B[*count], then increment *count
}
