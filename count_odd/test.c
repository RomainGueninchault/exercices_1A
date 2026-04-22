//
// count_odd
//

#include <stdio.h>
#include <assert.h>

extern int count_odd(int len, int arr[len]);

int count_odd_corr(int len, int arr[len])
{
    if (len <= 0) {
        return 0;
    }
    int count = 0;
    for (int k = 0; k < len; k++)
    {
        if (arr[k] % 2 != 0) {
            count++;
        }
    }
    return count;
}

int main()
{
    int arr1[] = {1, 2, 3, 4, 5};
    int res_stu = count_odd(5, arr1);
    int res_corr = count_odd_corr(5, arr1);
    assert(res_stu == res_corr);

    int arr2[] = {2, 4, 6, 8};
    res_stu = count_odd(4, arr2);
    res_corr = count_odd_corr(4, arr2);
    assert(res_stu == res_corr);

    int arr3[] = {1, 3, 5, 7, 9};
    res_stu = count_odd(5, arr3);
    res_corr = count_odd_corr(5, arr3);
    assert(res_stu == res_corr);

    int arr4[] = {-1, -3, 0, 2};
    res_stu = count_odd(4, arr4);
    res_corr = count_odd_corr(4, arr4);
    assert(res_stu == res_corr);

    return 0;
}

