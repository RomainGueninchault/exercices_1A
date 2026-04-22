//
// find_last
//

#include <stdio.h>
#include <assert.h>

extern int find_last(int len, int arr[len], int value);

int find_last_corr(int len, int arr[len], int value)
{
    if (len <= 0) {
        return -1;
    }
    for (int i = len - 1; i >= 0; i--)
    {
        if (arr[i] == value) {
            return i;
        }
    }
    return -1;
}

int main()
{
    int arr1[] = {1, 2, 3, 2, 5};
    assert(find_last(5, arr1, 2) == find_last_corr(5, arr1, 2));

    int arr2[] = {10, 20, 30};
    assert(find_last(3, arr2, 20) == find_last_corr(3, arr2, 20));

    int arr3[] = {1, 2, 3};
    assert(find_last(3, arr3, 99) == find_last_corr(3, arr3, 99));

    int arr4[] = {-5, 0, 5, -5};
    assert(find_last(4, arr4, -5) == find_last_corr(4, arr4, -5));

    return 0;
}

