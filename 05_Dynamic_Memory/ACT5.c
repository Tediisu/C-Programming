//Create a function that gets all even numbers in a list
#include <stdio.h>
#include <stdlib.h>
#define MAX 10
/*
    Extract Even Numbers -- three variants.
    getEven1() (fills a caller-provided array, NO malloc) is done for you.
    Implement getEven2() (malloc + count) and getEven3() (malloc + -1 sentinel).
*/
void getEven1(int a[], int size, int even[], int *even_n);
int *getEven2(int list[], int list_n, int *even_n);
int *getEven3(int list[]);
void display(int a[], int n);
void display2(int a[]);

int main()
{
    int list[] = {4, 5, 7, 8, -1};
    int length = sizeof(list) / sizeof(int);
    int numEven[MAX];
    int listEven = 0;

    getEven1(list, length, numEven, &listEven);
    display(numEven, listEven);

    int *evenArr = getEven2(list, length, &listEven);
    display(evenArr, listEven);
    free(evenArr);

    int *evenArr1 = getEven3(list);
    display2(evenArr1);
    free(evenArr1);

    return 0;
}

/* done for you */
void getEven1(int a[], int size, int even[], int *even_n)
{
    *even_n = 0;
    for (int i = 0; i < size; i++)
        if (a[i] % 2 == 0)
            even[(*even_n)++] = a[i];
}

int *getEven2(int list[], int list_n, int *even_n)
{
    // TODO: malloc an array, copy the even values, set *even_n to the count, return it
    return NULL;
}
int *getEven3(int list[])
{
    // TODO: count the evens (read 'list' until -1), malloc that many + 1,
    //       copy the evens, append a -1 sentinel, return it
    return NULL;
}

/* done for you */
void display(int a[], int n)
{
    printf("Even elements:\n");
    for (int i = 0; i < n; i++)
        printf("%d \n", a[i]);
}
void display2(int a[])
{
    for (int i = 0; a[i] != -1; i++)
        if (a[i] % 2 == 0)
            printf("%d\n", a[i]);
}
