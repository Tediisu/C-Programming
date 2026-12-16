#include <stdio.h>
/*
    Average of Even (function version)
    main() and the input are done. Fill in the body of getAvg().
*/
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
    // TODO: add up the EVEN numbers and count how many there are
    // TODO: compute the average as (float)sum / (float)count
    // TODO: print "The sum of even %d\n" and "The average of even is %.2f"
}
