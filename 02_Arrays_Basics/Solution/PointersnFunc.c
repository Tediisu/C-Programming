#include <stdio.h>

int sum_Of(int *num, int len);

int main()
{
    int arr[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int length = sizeof(arr) / sizeof(int);

    int sum_Even = sum_Of(arr, length);

    printf("%d", sum_Even);

    return 0;
}
int sum_Of(int *num, int len)
{
    int sum = 0;
    for(int i = 0; i < len; ++i){
        if(*(num+ i) % 2 == 0){
            sum += *(num + i);
        }
    }
    return sum;
}