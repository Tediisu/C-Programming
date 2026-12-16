#include <stdio.h>
#include <stdlib.h>
/*
    Two Sum
    Return the indices of the two numbers that add up to 'target'.
    display() is done -- implement twoSum(). The returned array must be malloc'd.
*/
int* twoSum(int* nums, int numsSize, int target, int* returnSize);
void display(int *, int);

int main(void)
{
    int num[] = {2, 7, 11, 15};
    int size = sizeof(num) / sizeof(int);
    int target = 9;
    int returnSize;

    int *sum = twoSum(num, size, target, &returnSize);
    display(sum, returnSize);

    return 0;
}
int* twoSum(int* nums, int numsSize, int target, int* returnSize)
{
    // TODO: set *returnSize = 2
    // TODO: use two nested loops (inner j starting at i + 1) to find a pair summing to target
    // TODO: malloc an int[2], store the two indices i and j, and return it
    // TODO: return NULL if no pair is found
    return NULL;
}

/* already done for you */
void display(int *A, int size)
{
    printf("Output: {");
    for (int i = 0; i < size; i++)
    {
        printf("%d", *(A + i));
        if (i < size - 1) printf(", ");
    }
    printf("}\n");
}
