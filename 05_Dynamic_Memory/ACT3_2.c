#include <stdio.h>
#include <stdlib.h>
#define MAX 20
/*
    Average of Evens, Composite Numbers, and Doubled Values.
    doubleVal() and the display helpers are done. Implement getAvgSumEven() and
    compNum() (a composite number has MORE than two divisors).
*/
int getAvgSumEven(int a[], int size);
int *compNum(int a[], int size);
int *doubleVal(int a[], int size);
void display(int n);
void display1(int a[]);

int main()
{
    int list[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 14, 25, 30, 52};
    int length = sizeof(list) / sizeof(int);

    int avgSum = getAvgSumEven(list, length);
    int *comp = compNum(list, length);
    int *doublelist = doubleVal(list, length);
    display(avgSum);
    display1(comp);
    display1(doublelist);

    return 0;
}
int getAvgSumEven(int a[], int size)
{
    // TODO: return the average of the even numbers (sum of evens / count of evens)
    return 0;
}
int *compNum(int a[], int size)
{
    // TODO: malloc an array; copy every COMPOSITE number (more than 2 divisors);
    //       end with a -1 sentinel; return it
    return NULL;
}

/* ================= done for you ================= */
int *doubleVal(int a[], int size)
{
    int *doubleNum = malloc(sizeof(int) * (size + 1));
    int index = 0;
    for (int i = 0; i < size; ++i)
        doubleNum[index++] = a[i] * 2;
    doubleNum[index] = -1;
    return doubleNum;
}
void display(int n)
{
    printf("%d\n\n", n);
}
void display1(int a[])
{
    for (int i = 0; a[i] != -1; i++)
        printf("%d ", a[i]);
    printf("\n\n");
}
