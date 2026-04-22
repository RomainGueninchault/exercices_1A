//
// copy_array_pointer
//

#include <stdio.h>
#include <assert.h>
#include <string.h>

extern int copy_array_pointer(int *src, int *dest, int len);

int copy_array_pointer_corr(int *src, int *dest, int len)
{
    if (len <= 0 || src == NULL || dest == NULL) {
        return -1;
    }
    for (int i = 0; i < len; i++)
    {
        *(dest + i) = *(src + i);
    }
    return 0;
}

int main()
{
    int src1[] = {1, 2, 3};
    int dest1[3];
    int dest1_expected[3];

    copy_array_pointer(src1, dest1, 3);
    copy_array_pointer_corr(src1, dest1_expected, 3);
    assert(memcmp(dest1, dest1_expected, sizeof(dest1)) == 0);

    int src2[] = {-1, 0, 1, 2};
    int dest2[4];
    int dest2_expected[4];

    copy_array_pointer(src2, dest2, 4);
    copy_array_pointer_corr(src2, dest2_expected, 4);
    assert(memcmp(dest2, dest2_expected, sizeof(dest2)) == 0);

    return 0;
}

