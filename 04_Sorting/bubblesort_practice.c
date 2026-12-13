#include <stdio.h>
#include <stdbool.h>

void swap(int *a, int length);
void display(int *a, int length);

int main()
{
    int num[] = { 5, 1, 4, 2, 8};
    int length = sizeof(num) / sizeof(int);

    swap(num, length);
    display(num, length);

    return 0;
}
void swap(int *a, int length)
{
    bool swapped = false;
    int i = 0;
    do
    {
        swapped = false;
        for (int j = 0; j < length - 1 - i; j++)
        {
            if (a[j] > a[j + 1])
            {
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
                swapped = true;
            }
        }
        i++;
    } while (swapped);
}
void display(int *a, int length)
{
    
    for(int i = 0; i < length; i++)
    {
        printf("%d\n", a[i]);
    }
}