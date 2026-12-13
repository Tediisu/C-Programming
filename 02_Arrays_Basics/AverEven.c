#include <stdio.h>

void getAvg(int a[], int size);

void main()
{
    int num;

    printf("Enter how many values: ");
    scanf("%d", &num);

    int arr[num];

    for (int i = 0; i < num; i++)
    {
        printf("Enter the element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    printf("List {");
    for (int i = 0; i < num; i++)
    {
        printf("%d", arr[i]);
        if (i < num - 1) printf(", ");
    }
    printf("}\n");

    getAvg(arr, num);

} 

void getAvg(int a[], int size)
{   
    int sum = 0;
    int count = 0;
    for (int i = 0; i < size; i++)
    {
        if (a[i] % 2 == 0)
        {
            sum += a[i];
            count++;
        } 
    }
    
    float avg = (float) sum / (float) count;

    printf("The sum of even %d\n", sum);
    printf("The average of even is %.2f", avg);
}

