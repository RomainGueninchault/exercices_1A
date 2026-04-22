//
// add_via_pointer
//

#include <stdio.h>
#include <assert.h>
#include <string.h>

extern int add_via_pointer(int *arr, int len, int value);

int add_via_pointer_corr(int *arr, int len, int value)
{
    if (len <= 0) {
        return -1;
    }
    for (int i = 0; i < len; i++)
    {
        *(arr + i) += value;
    }
    return 0;
}

int main()
{
    int arr1[] = {1, 2, 3};
    int arr1_copy[] = {1, 2, 3};
    add_via_pointer(arr1, 3, 5);
    add_via_pointer_corr(arr1_copy, 3, 5);
    assert(memcmp(arr1, arr1_copy, sizeof(arr1)) == 0);

    int arr2[] = {-1, 0, 1};
    int arr2_copy[] = {-1, 0, 1};
    add_via_pointer(arr2, 3, -2);
    add_via_pointer_corr(arr2_copy, 3, -2);
    assert(memcmp(arr2, arr2_copy, sizeof(arr2)) == 0);

    return 0;
}

