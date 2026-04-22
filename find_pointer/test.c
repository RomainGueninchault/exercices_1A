//
// find_pointer
//

#include <stdio.h>
#include <assert.h>
#include <stddef.h>

extern int* find_pointer(int *arr, int len, int value);

int* find_pointer_corr(int *arr, int len, int value)
{
    if (len <= 0) {
        return NULL;
    }
    for (int i = 0; i < len; i++)
    {
        if (*(arr + i) == value) {
            return arr + i;
        }
    }
    return NULL;
}

int main()
{
    int arr1[] = {1, 2, 3, 4, 5};
    int *res1 = find_pointer(arr1, 5, 3);
    int *exp1 = find_pointer_corr(arr1, 5, 3);
    assert(res1 == exp1);

    int arr2[] = {10, 20, 30};
    int *res2 = find_pointer(arr2, 3, 20);
    int *exp2 = find_pointer_corr(arr2, 3, 20);
    assert(res2 == exp2);

    int arr3[] = {1, 2, 3};
    int *res3 = find_pointer(arr3, 3, 99);
    int *exp3 = find_pointer_corr(arr3, 3, 99);
    assert(res3 == exp3);

    return 0;
}

