//
// find_max_pointer
//

#include <stdio.h>
#include <assert.h>
#include <stddef.h>

extern int* find_max_pointer(int *arr, int len);

int* find_max_pointer_corr(int *arr, int len)
{
    if (len <= 0 || arr == NULL) {
        return NULL;
    }
    int *max_ptr = arr;
    for (int i = 1; i < len; i++)
    {
        if (*(arr + i) > *max_ptr) {
            max_ptr = arr + i;
        }
    }
    return max_ptr;
}

int main()
{
    int arr1[] = {1, 5, 3, 2};
    int *res1 = find_max_pointer(arr1, 4);
    int *exp1 = find_max_pointer_corr(arr1, 4);
    assert(res1 == exp1);
    assert(*res1 == 5);

    int arr2[] = {-5, -1, -10};
    int *res2 = find_max_pointer(arr2, 3);
    int *exp2 = find_max_pointer_corr(arr2, 3);
    assert(res2 == exp2);

    return 0;
}

