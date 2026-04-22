//
// power
//

#include <stdio.h>
#include <assert.h>

extern long power(int base, int exp);

long power_corr(int base, int exp)
{
    if (exp < 0) {
        return 0;
    }
    if (exp == 0) {
        return 1;
    }
    long result = 1;
    for (int i = 0; i < exp; i++)
    {
        result *= base;
    }
    return result;
}

int main()
{
    assert(power(2, 0) == power_corr(2, 0));
    assert(power(2, 3) == power_corr(2, 3));
    assert(power(5, 2) == power_corr(5, 2));
    assert(power(10, 3) == power_corr(10, 3));
    assert(power(2, -1) == power_corr(2, -1));
    assert(power(0, 5) == power_corr(0, 5));

    return 0;
}

