#include <stdio.h>
#include <stdlib.h>
#define MAX 20

int getAvgSumEven(int a[], int size);
int *compNum(int a[], int size);
int *doubleVal(int a[], int size);
void display(int n);
void display1(int a[]);

int main()
{
    int list[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 14, 25, 30, 52};
    int length = sizeof(list) / sizeof(int);

    int avgSum = getAvgSumEven(list, length);
    int *comp = compNum(list, length);
    int *doublelist = doubleVal(list, length);
    display(avgSum);
    display1(comp);
    display1(doublelist);


    return 0;
}
int getAvgSumEven(int a[], int size)
{
    int sum = 0;
    int count = 0;
    for (int i = 0; i < size; ++i)
    {
        if (a[i] % 2 == 0)
        {
            sum += a[i];
            count++;
        }
    }

    int avg = sum / count;
    return avg;
}
int *compNum(int a[], int size)
{
    int index = 0;
    int *numberof_Comp = (int *) malloc((MAX * (sizeof(int))) + 1);\

    for (int i = 0; i < size; ++i)
    {
        int count = 0;
        for (int j = 1; j <= a[i]; ++j)
        {
            if (a[i] % j == 0)
            {
                count++;
                if(count > 2)
                {
                    numberof_Comp[index] = a[i];
                    index++;
                    break;
                }
            }
        }
    }
    numberof_Comp[index] = -1;
    return numberof_Comp;
}
int *doubleVal(int a[], int size)
{
    int index = 0;
    int *doubleNum = (int *) malloc((MAX *(sizeof(int))) +1);

    for (int i = 0; i < size; ++i)
    {
        doubleNum[index++] = a[i] * 2;
    }
    doubleNum[index] = -1;
    return doubleNum;
}
void display(int n)
{
    printf("%d", n);
    printf("\n\n");
}
void display1(int a[])
{
    for(int i = 0; a[i] != -1; i++)
    {
        printf("%d ", a[i]);
    }
    printf("\n\n");
}