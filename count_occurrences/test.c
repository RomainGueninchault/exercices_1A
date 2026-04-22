//
// count_occurrences
//

#include <stdio.h>
#include <assert.h>

extern int count_occurrences(int len, int arr[len], int value);

int count_occurrences_corr(int len, int arr[len], int value)
{
    if (len <= 0) {
        return 0;
    }
    int count = 0;
    for (int i = 0; i < len; i++)
    {
        if (arr[i] == value) {
            count++;
        }
    }
    return count;
}

int main()
{
    int arr1[] = {1, 2, 2, 3, 2};
    assert(count_occurrences(5, arr1, 2) == count_occurrences_corr(5, arr1, 2));

    int arr2[] = {5, 5, 5, 5};
    assert(count_occurrences(4, arr2, 5) == count_occurrences_corr(4, arr2, 5));

    int arr3[] = {1, 2, 3, 4};
    assert(count_occurrences(4, arr3, 10) == count_occurrences_corr(4, arr3, 10));

    int arr4[] = {-1, 0, -1, 1, -1};
    assert(count_occurrences(5, arr4, -1) == count_occurrences_corr(5, arr4, -1));

    return 0;
}

