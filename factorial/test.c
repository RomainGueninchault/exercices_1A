//
// factorial
//

#include <stdio.h>
#include <assert.h>

extern long factorial(int n);

long factorial_corr(int n)
{
    if (n < 0) {
        return -1;
    }
    if (n == 0 || n == 1) {
        return 1;
    }
    long result = 1;
    for (int i = 2; i <= n; i++)
    {
        result *= i;
    }
    return result;
}

int main()
{
    assert(factorial(0) == factorial_corr(0));
    assert(factorial(1) == factorial_corr(1));
    assert(factorial(5) == factorial_corr(5));
    assert(factorial(10) == factorial_corr(10));
    assert(factorial(-1) == factorial_corr(-1));

    return 0;
}

