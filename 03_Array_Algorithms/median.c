#include <stdio.h>
#include <stdlib.h>
/*
    Median of Two Arrays
    Merge the two arrays, sort the result, then return the median.
    The MERGE step is done for you -- do the sorting and the median calculation.
*/
double findMedianSortedArrays(int [], int, int [], int);

int main()
{
    int nums1[] = {1, 2};
    int nums2[] = {2};
    int size1 = sizeof(nums1) / sizeof(int);
    int size2 = sizeof(nums2) / sizeof(int);

    printf("Output: %.2lf", findMedianSortedArrays(nums1, size1, nums2, size2));

    return 0;
}
double findMedianSortedArrays(int A[], int s1, int B[], int s2)
{
    int total = s1 + s2;
    int count = 0;
    int *merged = malloc(sizeof(int) * total);

    // ---- merge step (done for you) ----
    for (int i = 0; i < s1; i++) merged[count++] = A[i];
    for (int i = 0; i < s2; i++) merged[count++] = B[i];

    // TODO: sort 'merged' in ascending order (bubble or selection sort is fine)

    // TODO: compute the median --
    //   even total -> average of the two middle values
    //   odd  total -> the single middle value
    double median = 0.0;   // replace with the real median

    free(merged);
    return median;
}
