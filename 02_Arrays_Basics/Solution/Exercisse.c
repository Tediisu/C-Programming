// Create a function that would get the sum of even numbers
// Create a function that would get the average of odd
// Create a function that would get the count of even
// Display the even values only
#include <stdio.h>

int sum_OfEven(int nums[], int len);
float av_Odd(int nums[], int len);
int count_OfEven(int nums[], int len);
void display(int nums[], int len, int even, float odd, int count);

int main(void)
{
    int list[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int length = sizeof(list) / sizeof(int);
    
    int even = sum_OfEven(list, length);
    float odd = av_Odd(list, length);
    int count = count_OfEven(list, length);
    display(list, length, even, odd, count);

}
int sum_OfEven(int nums[], int len)
{
    int sum = 0;
    for(int i = 0; i < len; ++i){
        if(nums[i] % 2 == 0){
            sum += nums[i];
        }
    }
    return sum;
}
float av_Odd(int nums[], int len)
{
    float sum = 0;
    float count = 0;
    for(int i = 0; i < len; ++i){
        if(nums[i] % 2 != 0){
            sum += nums[i];
            count++;
        }
    }
    return sum / count;
}
int count_OfEven(int nums[], int len)
{
    int count = 0;
    for(int i = 0; i < len; ++i){
        if(nums[i] % 2 == 0){
            count++;
        }
    }
    return count;
}
void display(int nums[], int len, int even, float odd, int count)
{
    int sum = 0;
    printf("Sum of Even: %d\n", even);
    printf("Average of Odd numbers: %.2f\n", odd);
    printf("Number of Even numbers: %d\n", count);
    printf("All even numbers: ");
    for(int i = 0; i < len; ++i){
        if(nums[i] % 2 == 0){
            if(sum > 0){
                printf(", ");
            }
            sum += nums[i];
            printf("%d", nums[i]);
        }
    }
    if(sum % 2 == 0){
        printf(", %d", sum);
    }
}