//
// count_divisors
//

#include <stdio.h>
#include <assert.h>

extern int count_divisors(int n);

int count_divisors_corr(int n)
{
    if (n <= 0) {
        return 0;
    }
    int count = 0;
    for (int i = 1; i <= n; i++)
    {
        if (n % i == 0) {
            count++;
        }
    }
    return count;
}

int main()
{
    assert(count_divisors(12) == count_divisors_corr(12));
    assert(count_divisors(1) == count_divisors_corr(1));
    assert(count_divisors(17) == count_divisors_corr(17));
    assert(count_divisors(10) == count_divisors_corr(10));
    assert(count_divisors(0) == count_divisors_corr(0));

    return 0;
}

