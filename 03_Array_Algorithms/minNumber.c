#include <stdio.h>
/*
    Minimum in an Array
    Find and print the smallest value in the array.
    HINT: initialize your running minimum to the FIRST element, not to 0.
*/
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
    // TODO: scan the array for the smallest value
    // TODO: print "The minimum number: <min>"
}
