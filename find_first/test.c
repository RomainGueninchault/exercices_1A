//
// find_first
//

#include <stdio.h>
#include <assert.h>

extern int find_first(int len, int arr[len], int value);

int find_first_corr(int len, int arr[len], int value)
{
    if (len <= 0) {
        return -1;
    }
    for (int i = 0; i < len; i++)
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
    int res = find_first(5, arr1, 2);
    assert(res == find_first_corr(5, arr1, 2));

    int arr2[] = {10, 20, 30};
    res = find_first(3, arr2, 20);
    assert(res == find_first_corr(3, arr2, 20));

    int arr3[] = {1, 2, 3};
    res = find_first(3, arr3, 99);
    assert(res == find_first_corr(3, arr3, 99));

    int arr4[] = {-5, 0, 5, -5};
    res = find_first(4, arr4, -5);
    assert(res == find_first_corr(4, arr4, -5));

    return 0;
}

