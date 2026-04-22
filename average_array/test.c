//
// average_array
//

#include <stdio.h>
#include <assert.h>
#include <math.h>

extern float average_array(int len, int arr[len]);

float average_array_corr(int len, int arr[len])
{
    if (len <= 0) {
        return 0.0;
    }
    float sum = 0;
    for (int i = 0; i < len; i++)
    {
        sum += arr[i];
    }
    return sum / len;
}

int main()
{
    int arr1[] = {1, 2, 3, 4, 5};
    float res = average_array(5, arr1);
    float expected = average_array_corr(5, arr1);
    assert(fabs(res - expected) < 0.0001);

    int arr2[] = {10, 20, 30};
    res = average_array(3, arr2);
    expected = average_array_corr(3, arr2);
    assert(fabs(res - expected) < 0.0001);

    int arr3[] = {0};
    res = average_array(1, arr3);
    expected = average_array_corr(1, arr3);
    assert(fabs(res - expected) < 0.0001);

    return 0;
}

