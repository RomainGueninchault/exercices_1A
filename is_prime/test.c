//
// is_prime
//

#include <stdio.h>
#include <assert.h>

extern int is_prime(int n);

int is_prime_corr(int n)
{
    if (n <= 1) {
        return 0;
    }
    if (n == 2) {
        return 1;
    }
    if (n % 2 == 0) {
        return 0;
    }
    for (int i = 3; i * i <= n; i += 2)
    {
        if (n % i == 0) {
            return 0;
        }
    }
    return 1;
}

int main()
{
    assert(is_prime(2) == is_prime_corr(2));
    assert(is_prime(17) == is_prime_corr(17));
    assert(is_prime(4) == is_prime_corr(4));
    assert(is_prime(1) == is_prime_corr(1));
    assert(is_prime(0) == is_prime_corr(0));
    assert(is_prime(97) == is_prime_corr(97));

    return 0;
}

