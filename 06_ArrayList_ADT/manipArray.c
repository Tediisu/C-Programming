#include <stdio.h>
#define MAX 10
/*
    Array manipulation.
    The calculations and the display helpers are done. Implement addElement()
    (append to the end) and addFirst() (insert at the front, shifting the rest).
*/
int sumEven(int a[], int size);
int sumOdd(int a[], int size);
float avgOdd(int a[], int size);
float avgEven(int a[], int size);
int countEven(int a[], int size);
int countOdd(int a[], int size);
void displayEven(int a[], int size);
void displayOdd(int a[], int size);
void displayAll(int a[], int size);
void addElement(int a[], int *count, int val);
void addFirst(int a[], int *count, int val);

int main()
{
    int arr[MAX] = {1, 2, 3, 4, 5};
    int size = 5;

    printf("Sum of Even: %d\n", sumEven(arr, size));
    printf("Sum of Odd: %d\n", sumOdd(arr, size));
    printf("Avg of Even: %.2f\n", avgEven(arr, size));
    printf("Avg of Odd: %.2f\n", avgOdd(arr, size));
    printf("Count of Even: %d\n", countEven(arr, size));
    printf("Count of Odd: %d\n", countOdd(arr, size));
    addElement(arr, &size, 50);
    addFirst(arr, &size, 20);

    displayEven(arr, size);
    displayOdd(arr, size);
    displayAll(arr, size);

    return 0;
}

/* ===================== YOUR TURN ===================== */
void addElement(int a[], int *count, int val)
{
    // TODO: put val at the end of the array and increase *count
}
void addFirst(int a[], int *count, int val)
{
    // TODO: shift every element right by one, put val at index 0, increase *count
}

/* ================= done for you ================= */
int sumEven(int a[], int size)
{
    int s = 0;
    for (int i = 0; i < size; i++) if (a[i] % 2 == 0) s += a[i];
    return s;
}
int sumOdd(int a[], int size)
{
    int s = 0;
    for (int i = 0; i < size; i++) if (a[i] % 2 != 0) s += a[i];
    return s;
}
int countEven(int a[], int size)
{
    int c = 0;
    for (int i = 0; i < size; i++) if (a[i] % 2 == 0) c++;
    return c;
}
int countOdd(int a[], int size)
{
    int c = 0;
    for (int i = 0; i < size; i++) if (a[i] % 2 != 0) c++;
    return c;
}
float avgEven(int a[], int size)
{
    int c = countEven(a, size);
    return (c > 0) ? ((float)sumEven(a, size) / c) : 0.0f;
}
float avgOdd(int a[], int size)
{
    int c = countOdd(a, size);
    return (c > 0) ? ((float)sumOdd(a, size) / c) : 0.0f;
}
void displayEven(int a[], int size)
{
    printf("Even Numbers {");
    int first = 1;
    for (int i = 0; i < size; i++)
        if (a[i] % 2 == 0) { if (!first) printf(", "); printf("%d", a[i]); first = 0; }
    printf("}\n");
}
void displayOdd(int a[], int size)
{
    printf("Odd Numbers {");
    int first = 1;
    for (int i = 0; i < size; i++)
        if (a[i] % 2 != 0) { if (!first) printf(", "); printf("%d", a[i]); first = 0; }
    printf("}\n");
}
void displayAll(int a[], int size)
{
    printf("Numbers in the array {");
    for (int i = 0; i < size; i++)
    {
        printf("%d", a[i]);
        if (i < size - 1) printf(", ");
    }
    printf("}\n");
}
