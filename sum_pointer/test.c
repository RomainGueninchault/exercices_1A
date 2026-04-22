//
// sum_pointer
//

#include <stdio.h>
#include <assert.h>

extern int sum_pointer(int *ptr, int len);

int sum_pointer_corr(int *ptr, int len)
{
    if (len <= 0) {
        return 0;
    }
    int sum = 0;
    int *end = ptr + len;
    while (ptr < end)
    {
        sum += *ptr;
        ptr++;
    }
    return sum;
}

int main()
{
    int arr1[] = {1, 2, 3, 4, 5};
    assert(sum_pointer(arr1, 5) == sum_pointer_corr(arr1, 5));

    int arr2[] = {-1, -2, -3};
    assert(sum_pointer(arr2, 3) == sum_pointer_corr(arr2, 3));

    int arr3[] = {0};
    assert(sum_pointer(arr3, 1) == sum_pointer_corr(arr3, 1));

    return 0;
}

