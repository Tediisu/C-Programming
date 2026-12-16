#include <stdio.h>
#include <stdlib.h>
/*
    Subarray From the Second Largest  (guided version)
    Same goal as med.c, but the scan that finds the largest (max) and the second
    largest (max2) INDEX is already written. Finish the rest.
*/
int *medioCris(int a[], int s, int *c);
void printArr(int a[], int c);

int main()
{
    int ar[] = {8, 1, 3, 6, 5, 0};
    int size = sizeof(ar) / sizeof(int);
    int count = 0;

    int *gotchu = medioCris(ar, size, &count);
    printArr(gotchu, count);

    return 0;
}
int *medioCris(int a[], int s, int *c)
{
    int max = 0;    // index of the largest
    int max2 = 1;   // index of the second largest

    for (int i = max2; i < s; i++)
    {
        if (a[i] > a[max])
        {
            max2 = max;
            max = i;
        }
        else if (a[i] < a[max] && a[i] > a[max2])
        {
            max2 = i;
        }
    }

    // TODO: set *c = s - max2  (elements from index max2 to the end)
    // TODO: malloc (*c + 1) ints and store *c at index 0
    // TODO: copy a[max2 .. end] into indexes 1..*c (memcpy or a loop)
    // TODO: return the new array
    return NULL;
}

/* already done for you */
void printArr(int a[], int c)
{
    printf("Numbers {");
    for (int i = 0; i <= c; i++)
    {
        printf("%d", a[i]);
        if (i <= c - 1) printf(", ");
    }
    printf("}");
}
