//
// count_via_pointer
//

#include <stdio.h>
#include <assert.h>

extern int count_via_pointer(int *ptr, int len, int threshold);

int count_via_pointer_corr(int *ptr, int len, int threshold)
{
    if (len <= 0) {
        return 0;
    }
    int count = 0;
    int *end = ptr + len;
    while (ptr < end)
    {
        if (*ptr > threshold) {
            count++;
        }
        ptr++;
    }
    return count;
}

int main()
{
    int arr1[] = {1, 5, 3, 8, 2};
    assert(count_via_pointer(arr1, 5, 3) == count_via_pointer_corr(arr1, 5, 3));

    int arr2[] = {-5, -1, -10};
    assert(count_via_pointer(arr2, 3, -3) == count_via_pointer_corr(arr2, 3, -3));

    int arr3[] = {10, 20, 30};
    assert(count_via_pointer(arr3, 3, 50) == count_via_pointer_corr(arr3, 3, 50));

    return 0;
}

