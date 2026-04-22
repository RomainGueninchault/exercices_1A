//
// array_shift_left
//

#include <stdio.h>
#include <assert.h>
#include <string.h>

extern int array_shift_left(int len, int arr[len]);

int array_shift_left_corr(int len, int arr[len])
{
    if (len <= 0) {
        return -1;
    }
    for (int i = 0; i < len - 1; i++)
    {
        arr[i] = arr[i + 1];
    }
    arr[len - 1] = 0;
    return 0;
}

int main()
{
    int arr1[] = {1, 2, 3, 4};
    int arr1_copy[] = {1, 2, 3, 4};

    array_shift_left(4, arr1);
    array_shift_left_corr(4, arr1_copy);

    assert(memcmp(arr1, arr1_copy, sizeof(arr1)) == 0);

    int arr2[] = {5, 10, 15};
    int arr2_copy[] = {5, 10, 15};

    array_shift_left(3, arr2);
    array_shift_left_corr(3, arr2_copy);

    assert(memcmp(arr2, arr2_copy, sizeof(arr2)) == 0);

    return 0;
}

