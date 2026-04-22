//
// array_contains
//

#include <stdio.h>
#include <assert.h>

extern int array_contains(int len, int arr[len], int value);

int array_contains_corr(int len, int arr[len], int value)
{
    if (len <= 0) {
        return 0;
    }
    for (int i = 0; i < len; i++)
    {
        if (arr[i] == value) {
            return 1;
        }
    }
    return 0;
}

int main()
{
    int arr1[] = {1, 2, 3, 4, 5};
    assert(array_contains(5, arr1, 3) == array_contains_corr(5, arr1, 3));

    int arr2[] = {1, 2, 3, 4, 5};
    assert(array_contains(5, arr2, 10) == array_contains_corr(5, arr2, 10));

    int arr3[] = {-5, -3, 0, 3, 5};
    assert(array_contains(5, arr3, 0) == array_contains_corr(5, arr3, 0));

    int arr4[] = {100};
    assert(array_contains(1, arr4, 100) == array_contains_corr(1, arr4, 100));

    return 0;
}

