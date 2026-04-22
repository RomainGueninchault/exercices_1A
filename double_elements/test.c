//
// double_elements
//

#include <stdio.h>
#include <assert.h>
#include <string.h>

extern int double_elements(int len, int arr[len]);

int double_elements_corr(int len, int arr[len])
{
    if (len <= 0) {
        return -1;
    }
    for (int i = 0; i < len; i++)
    {
        arr[i] *= 2;
    }
    return 0;
}

int main()
{
    int arr1[] = {1, 2, 3};
    int arr1_copy[] = {1, 2, 3};
    int arr1_expected[] = {2, 4, 6};

    double_elements(3, arr1);
    double_elements_corr(3, arr1_copy);

    assert(memcmp(arr1, arr1_copy, sizeof(arr1)) == 0);

    int arr2[] = {-1, 0, 1};
    int arr2_copy[] = {-1, 0, 1};

    double_elements(3, arr2);
    double_elements_corr(3, arr2_copy);

    assert(memcmp(arr2, arr2_copy, sizeof(arr2)) == 0);

    return 0;
}

