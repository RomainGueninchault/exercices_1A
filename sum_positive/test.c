//
// sum_positive
//

#include <stdio.h>
#include <assert.h>

extern int sum_positive(int len, int arr[len]);

int sum_positive_corr(int len, int arr[len])
{
    if (len <= 0) {
        return 0;
    }
    int sum = 0;
    for (int i = 0; i < len; i++)
    {
        if (arr[i] > 0) {
            sum += arr[i];
        }
    }
    return sum;
}

int main()
{
    int arr1[] = {1, -2, 3, -4, 5};
    assert(sum_positive(5, arr1) == sum_positive_corr(5, arr1));

    int arr2[] = {-1, -2, -3};
    assert(sum_positive(3, arr2) == sum_positive_corr(3, arr2));

    int arr3[] = {10, 20, 30};
    assert(sum_positive(3, arr3) == sum_positive_corr(3, arr3));

    int arr4[] = {0, 0, 0};
    assert(sum_positive(3, arr4) == sum_positive_corr(3, arr4));

    return 0;
}

