//
// product_array
//

#include <stdio.h>
#include <assert.h>

extern long product_array(int len, int arr[len]);

long product_array_corr(int len, int arr[len])
{
    if (len <= 0) {
        return 0;
    }
    long product = 1;
    for (int i = 0; i < len; i++)
    {
        product *= arr[i];
    }
    return product;
}

int main()
{
    int arr1[] = {2, 3, 4};
    assert(product_array(3, arr1) == product_array_corr(3, arr1));

    int arr2[] = {1, 2, 3};
    assert(product_array(3, arr2) == product_array_corr(3, arr2));

    int arr3[] = {-1, 2, -3};
    assert(product_array(3, arr3) == product_array_corr(3, arr3));

    int arr4[] = {0, 100, 200};
    assert(product_array(3, arr4) == product_array_corr(3, arr4));

    return 0;
}

