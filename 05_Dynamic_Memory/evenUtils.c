#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define MAX 10
/*
    Extract Even Numbers -- another trio.
    getEven2() (malloc + count) is the worked example. Implement getEven1()
    (fills a caller array, no malloc) and getEven3() (malloc + -1 sentinel).
*/
void getEven1(int [], int, int [], int *);
int *getEven2(int [], int, int *);
int *getEven3(int [], int);
void display1(int [], int);
void display2(int []);

int main()
{
    int arr[] = {1, 2, 3, 4, 5};
    int size = 5;
    int arrEven[MAX];
    int countEven = 0;

    int newArr[] = {1, 30, 64, 23, 29, 100};

    getEven1(arr, size, arrEven, &countEven);
    printf("getEven1: ");
    display1(arrEven, countEven);

    int *evenArr2 = getEven2(arr, size, &countEven);
    printf("getEven2: ");
    display1(evenArr2, countEven);

    int *evenArr3 = getEven3(newArr, 6);
    printf("getEven3: ");
    display2(evenArr3);

    return 0;
}
void getEven1(int A[], int sizeA, int B[], int *sizeB)
{
    // TODO: copy the even numbers of A into B and set *sizeB to how many there are
}

/* done for you */
int *getEven2(int A[], int sizeA, int *count)
{
    *count = 0;
    int *even = malloc(sizeof(int) * sizeA);
    for (int i = 0; i < sizeA; i++)
        if (A[i] % 2 == 0)
            even[(*count)++] = A[i];
    return even;
}

int *getEven3(int A[], int count)
{
    // TODO: malloc an array, copy the even numbers of A[0..count-1],
    //       append a -1 sentinel, and return it
    return NULL;
}

/* done for you */
void display1(int A[], int count)
{
    printf("{");
    for (int i = 0; i < count; i++)
    {
        printf("%d", A[i]);
        if (i < count - 1) printf(", ");
    }
    printf("}\n");
}
void display2(int A[])
{
    printf("{");
    for (int i = 0; A[i] != -1; i++)
    {
        printf("%d", A[i]);
        if (A[i + 1] != -1) printf(", ");
    }
    printf("}");
}
