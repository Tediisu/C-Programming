#include <stdio.h>

int theMissing(int *a, int size);
void display(int num);

int main()
{
    int num;

    printf("Enter the length of the array: ");
    scanf("%d", &num);

    int arr[num];
    int count = 1;

    for (int i = 0; i < num; i++)
    {
        printf("Enter the element %d: ", count);
        scanf("%d", &arr[i]);
        count++;
    }

    int thisNum = theMissing(arr, num);
    display(thisNum);

    return 0;
}
int theMissing(int *a, int size)
{
    int miss = 0;

    for (int i = 0; i < size; i++)
    {
        if (i != a[i] - 1)
        {
            miss = i + 1;
            break;
        }
    }
    
    if (miss == 0) miss += 1;
    return miss;
}
void display(int num)
{
    printf("The missing number %d", num);
}