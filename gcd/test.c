//
// gcd
//

#include <stdio.h>
#include <assert.h>

extern int gcd(int a, int b);

int gcd_corr(int a, int b)
{
    if (b == 0) {
        return a;
    }
    return gcd_corr(b, a % b);
}

int main()
{
    assert(gcd(48, 18) == gcd_corr(48, 18));
    assert(gcd(100, 50) == gcd_corr(100, 50));
    assert(gcd(17, 5) == gcd_corr(17, 5));
    assert(gcd(1, 1) == gcd_corr(1, 1));
    assert(gcd(10, 10) == gcd_corr(10, 10));

    return 0;
}

