#include <stdio.h>
/*
    Sum of Odd (wire up main)
    Both functions are complete. Finish main() by calling them.
*/
int getSum(int list[], int size);
void display(int a);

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

    // TODO: call getSum() to get the sum of odd numbers, then pass the result to display()
}

/* already done for you */
int getSum(int list[], int size)
{
    int sum = 0;
    for (int i = 0; i < size; i++)
        if (list[i] % 2 != 0) sum += list[i];
    return sum;
}
void display(int a)
{
    printf("The sum of odd is %d.", a);
}
