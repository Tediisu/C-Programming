//Find the minimum number in an array
#include <stdio.h>

void find_Minimum(int num[], int len);

int main()
{
    int arr[] = {5, 9, 10, 11, 4, 3, 8, 6, 7};
    int length = sizeof(arr) / sizeof(int);

    find_Minimum(arr, length);

    return 0;
}
void find_Minimum(int num[], int len)
{
    int min;
    for(int i = 0; i < len; ++i)
    {
        if(num[i] < min) min = num[i];
        printf("Number Check: %d\n", num[i]);
    }
    printf("The minimum number: %d", min);
}