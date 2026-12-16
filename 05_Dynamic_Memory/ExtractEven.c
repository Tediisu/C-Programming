#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define MAX 10
/*
    Extract Even Numbers -- three ways.
    getEven1() (fills a caller-provided array, no malloc) is the worked example.
    Implement getEven2() (malloc + count) and getEven3() (malloc + -1 sentinel).
*/
void getEven1(int [], int, int [], int *);
int *getEven2(int [], int, int *);
int *getEven3(int []);
void displayA(int [], int);
void displayB(int []);

int main(void)
{
    int A[MAX] = {1, 2, 3, 4, 5};
    int length = 5;
    int even[MAX];
    int evenCtr;

    int B[MAX] = {1, 2, 3, 4, 5, 6, 7, 8, -1, 9};

    getEven1(A, length, even, &evenCtr);
    printf("Output of getEven1:\n");
    displayA(even, evenCtr);

    int *extractA = getEven2(A, length, &evenCtr);
    printf("Output of getEven2:\n");
    displayA(extractA, evenCtr);

    int *extractB = getEven3(B);
    printf("Output of getEven3:\n");
    displayB(extractB);

    return 0;
}

/* done for you */
void getEven1(int A[], int length, int even[], int *evenCtr)
{
    *evenCtr = 0;
    for (int i = 0; i < length; i++)
        if (A[i] % 2 == 0)
            even[(*evenCtr)++] = A[i];
}

int *getEven2(int A[], int length, int *evenCtr)
{
    // TODO: malloc an array, copy the even values, set *evenCtr to the count, return it
    return NULL;
}
int *getEven3(int A[])
{
    // TODO: malloc an array, copy the even values (read A until you hit -1),
    //       append a -1 sentinel, and return it
    return NULL;
}

/* done for you */
void displayA(int A[], int length)
{
    for (int i = 0; i < length; i++)
    {
        printf("%d", A[i]);
        if (i < length - 1) printf(", ");
    }
    printf("\n");
}
void displayB(int A[])
{
    for (int i = 0; A[i] != -1; i++)
    {
        printf("%d", A[i]);
        if (A[i + 1] != -1) printf(", ");
    }
}
