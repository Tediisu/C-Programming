#include <stdio.h>
#include <stdlib.h>
#define MAX 10
/*
    Factors, Powers of Two, and Even Sum (all on a -1 sentinel list).
    sumOf() and the display helpers are done. Implement getFactor() and powerOf().
*/
int *getFactor(int list[], int n);
int *powerOf(int a[]);
int sumOf(int a[]);
void display(int a[]);
void displaySum(int n);

int main()
{
    int list[] = {1, 2, 3, 4, 5, 6, -1};
    int value = 2;

    int *listFactor = getFactor(list, value);
    display(listFactor);
    int *thePowerof = powerOf(listFactor);
    display(thePowerof);
    int sumEven = sumOf(listFactor);
    displaySum(sumEven);

    return 0;
}
int *getFactor(int list[], int n)
{
    // TODO: malloc an array; copy every value of 'list' (read until -1) that is
    //       divisible by n; end the new array with a -1 sentinel; return it
    return NULL;
}
int *powerOf(int a[])
{
    // TODO: malloc an array; copy every value of 'a' that is a power of two
    //       (hint: num > 0 && (num & (num - 1)) == 0); end with -1; return it
    return NULL;
}

/* ================= done for you ================= */
int sumOf(int a[])
{
    int sum = 0;
    for (int i = 0; a[i] != -1; ++i)
        if (a[i] % 2 == 0) sum += a[i];
    return sum;
}
void display(int a[])
{
    for (int i = 0; a[i] != -1; i++)
        printf("%d ", a[i]);
    printf("\n\n");
}
void displaySum(int n)
{
    printf("The Sum of all Even numbers: %d", n);
}
