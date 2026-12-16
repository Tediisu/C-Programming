#include <stdio.h>
// Get the sum of even numbers, the average of odd numbers, and the count of evens.
// count_OfEven() and display() are done for you; write the other two.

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

/* ===================== YOUR TURN ===================== */
int sum_OfEven(int nums[], int len)
{
    // TODO: return the sum of the even numbers
}
float av_Odd(int nums[], int len)
{
    // TODO: return the average of the odd numbers (use float for the sum and count)
}

/* ================= already done for you ================= */
int count_OfEven(int nums[], int len)
{
    int count = 0;
    for (int i = 0; i < len; ++i)
        if (nums[i] % 2 == 0) count++;
    return count;
}
void display(int nums[], int len, int even, float odd, int count)
{
    int first = 1;
    printf("Sum of Even: %d\n", even);
    printf("Average of Odd numbers: %.2f\n", odd);
    printf("Number of Even numbers: %d\n", count);
    printf("All even numbers: ");
    for (int i = 0; i < len; ++i)
        if (nums[i] % 2 == 0)
        {
            if (!first) printf(", ");
            printf("%d", nums[i]);
            first = 0;
        }
    printf("\n");
}
