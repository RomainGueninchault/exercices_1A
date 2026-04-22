//
// sum_array
//

#include <stdio.h>
#include <assert.h>

extern int sum_array(int len, int arr[len]);

int sum_array_corr(int len, int arr[len])
{
    if (len <= 0) {
        return 0;
    }
    int sum = 0;
    for (int k = 0; k < len; k++)
    {
        sum += arr[k];
    }
    return sum;
}

int main()
{
    int arr1[] = {1, 2, 3, 4, 5};
    int res_stu = sum_array(5, arr1);
    int res_corr = sum_array_corr(5, arr1);
    assert(res_stu == res_corr);

    int arr2[] = {-1, -2, -3};
    res_stu = sum_array(3, arr2);
    res_corr = sum_array_corr(3, arr2);
    assert(res_stu == res_corr);

    int arr3[] = {0};
    res_stu = sum_array(1, arr3);
    res_corr = sum_array_corr(1, arr3);
    assert(res_stu == res_corr);

    int arr4[] = {100, -50, 25};
    res_stu = sum_array(3, arr4);
    res_corr = sum_array_corr(3, arr4);
    assert(res_stu == res_corr);

    return 0;
}

