//
// reverse_array
//

#include <stdio.h>
#include <assert.h>
#include <string.h>

extern int reverse_array(int len, int arr[len]);

int reverse_array_corr(int len, int arr[len])
{
    if (len <= 0) {
        return -1;
    }
    for (int i = 0; i < len / 2; i++)
    {
        int temp = arr[i];
        arr[i] = arr[len - 1 - i];
        arr[len - 1 - i] = temp;
    }
    return 0;
}

int main()
{
    int arr1[] = {1, 2, 3, 4, 5};
    int expected1[] = {5, 4, 3, 2, 1};
    reverse_array(5, arr1);
    assert(memcmp(arr1, expected1, sizeof(arr1)) == 0);

    int arr2[] = {1, 2, 3};
    int expected2[] = {3, 2, 1};
    reverse_array(3, arr2);
    assert(memcmp(arr2, expected2, sizeof(arr2)) == 0);

    int arr3[] = {10};
    int expected3[] = {10};
    reverse_array(1, arr3);
    assert(memcmp(arr3, expected3, sizeof(arr3)) == 0);

    int arr4[] = {-1, -2, 0, 1, 2};
    int expected4[] = {2, 1, 0, -2, -1};
    reverse_array(5, arr4);
    assert(memcmp(arr4, expected4, sizeof(arr4)) == 0);

    return 0;
}

