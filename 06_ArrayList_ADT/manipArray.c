#include <stdio.h>
#define MAX 10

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
    int arr[MAX] = { 1, 2, 3, 4, 5};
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
int sumEven(int a[], int size)
{
    int sum = 0;

    for (int i = 0; i < size; i++)
    {
        if (a[i] % 2 == 0) sum += a[i];
    }

    return sum;
} 
int sumOdd(int a[], int size)
{
    int odd = 0;

    for (int i = 0; i < size; i++)
    {
        if (a[i] % 2 != 0) odd += a[i];
    }

    return odd;
}
float avgEven(int a[], int size)
{
    return sumEven(a, size)/countOdd(a, size);
}
float avgOdd(int a[], int size)
{
    return sumOdd(a, size)/countOdd(a, size);
}
int countEven(int a[], int size)
{
    int count = 0;

    for (int i = 0; i < size; i++)
    {
        if (a[i] % 2 == 0)
        {
            count++;
        }
    }

    return count;
}
int countOdd(int a[], int size)
{
        int count = 0;

    for (int i = 0; i < size; i++)
    {
        if (a[i] % 2 != 0)
        {
            count++;
        }
    }

    return count;
}
void displayEven(int a[], int size)
{
    printf("Even Numbers {");
    for (int i = 0; i < size; i++)
    {
        if (a[i] % 2 == 0)
        {
            printf("%d", a[i]);
            if (i < countEven(a, size)) printf(", ");
        }
    }
    printf("}\n");
}
void displayOdd(int a[], int size)
{
    printf("Odd Numbers {");
    for (int i = 0; i < size; i++)
    {
        if (a[i] % 2 != 0)
        {
            printf("%d", a[i]);
            if (i < countOdd(a, size)) printf(", ");
        }
    }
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
void addElement(int a[], int *count, int val)
{
    a[(*count)++] = val;
}
void addFirst(int a[], int *count, int val)
{   
    printf("\n");
    for (int i = (*count) - 1; i >= 0; i--)
    {
        a[(*count)++] = a[i];
        if (i == 0)
        {
            a[i] = val;
        }
    }
    printf("\n");

}