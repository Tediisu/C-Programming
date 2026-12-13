// Create a function that would get the sum of even numbers
// Create a function that would get the average of odd
// Create a function that would get the count of even
// Display the even values only
#include <stdio.h>
#include "library.h"

int main(void)
{
    int list[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int length = sizeof(list) / sizeof(int);
    
    int even = sum_OfEven(list, length);
    float odd = av_Odd(list, length);
    int count = count_OfEven(list, length);
    display(list, length, even, odd, count);

}
