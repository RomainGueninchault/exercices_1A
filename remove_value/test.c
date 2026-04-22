//
// remove_value
//

#include <stdio.h>
#include <assert.h>
#include <string.h>

extern int remove_value(int len, int arr[len], int value);

int remove_value_corr(int len, int arr[len], int value)
{
    if (len <= 0) {
        return 0;
    }
    int j = 0;
    for (int i = 0; i < len; i++)
    {
        if (arr[i] != value) {
            arr[j] = arr[i];
            j++;
        }
    }
    return j;
}

int main()
{
    int arr1[] = {1, 2, 3, 2, 5};
    int arr1_copy[] = {1, 2, 3, 2, 5};
    int res1 = remove_value(5, arr1, 2);
    int res1_copy = remove_value_corr(5, arr1_copy, 2);
    assert(res1 == res1_copy);

    int arr2[] = {1, 1, 1, 1};
    int arr2_copy[] = {1, 1, 1, 1};
    int res2 = remove_value(4, arr2, 1);
    int res2_copy = remove_value_corr(4, arr2_copy, 1);
    assert(res2 == res2_copy);

    int arr3[] = {1, 2, 3, 4};
    int arr3_copy[] = {1, 2, 3, 4};
    int res3 = remove_value(4, arr3, 10);
    int res3_copy = remove_value_corr(4, arr3_copy, 10);
    assert(res3 == res3_copy);

    return 0;
}

