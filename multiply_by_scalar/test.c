//
// multiply_by_scalar
//

#include <stdio.h>
#include <assert.h>
#include <string.h>

extern int multiply_by_scalar(int len, int arr[len], int scalar);

int multiply_by_scalar_corr(int len, int arr[len], int scalar)
{
    if (len <= 0) {
        return -1;
    }
    for (int i = 0; i < len; i++)
    {
        arr[i] *= scalar;
    }
    return 0;
}

int main()
{
    int arr1[] = {1, 2, 3};
    int arr1_copy[] = {1, 2, 3};
    multiply_by_scalar(3, arr1, 2);
    multiply_by_scalar_corr(3, arr1_copy, 2);
    assert(memcmp(arr1, arr1_copy, sizeof(arr1)) == 0);

    int arr2[] = {-1, 0, 1};
    int arr2_copy[] = {-1, 0, 1};
    multiply_by_scalar(3, arr2, 5);
    multiply_by_scalar_corr(3, arr2_copy, 5);
    assert(memcmp(arr2, arr2_copy, sizeof(arr2)) == 0);

    return 0;
}

