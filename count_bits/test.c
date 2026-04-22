//
// count_bits
//

#include <stdio.h>
#include <assert.h>

extern int count_bits(int n);

int count_bits_corr(int n)
{
    int count = 0;
    while (n > 0)
    {
        count += n & 1;
        n >>= 1;
    }
    return count;
}

int main()
{
    assert(count_bits(0) == count_bits_corr(0));
    assert(count_bits(1) == count_bits_corr(1));
    assert(count_bits(7) == count_bits_corr(7));
    assert(count_bits(15) == count_bits_corr(15));
    assert(count_bits(255) == count_bits_corr(255));

    return 0;
}

