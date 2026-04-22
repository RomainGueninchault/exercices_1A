//
// count_multiples
//

#include <stdio.h>
#include <assert.h>

extern int count_multiples(int n, int k);

int count_multiples_corr(int n, int k)
{
    if (n < 1 || k <= 0) {
        return 0;
    }
    return n / k;
}

int main()
{
    assert(count_multiples(10, 2) == count_multiples_corr(10, 2));
    assert(count_multiples(15, 3) == count_multiples_corr(15, 3));
    assert(count_multiples(100, 7) == count_multiples_corr(100, 7));
    assert(count_multiples(5, 10) == count_multiples_corr(5, 10));
    assert(count_multiples(0, 5) == count_multiples_corr(0, 5));

    return 0;
}

