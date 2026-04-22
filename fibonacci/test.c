//
// fibonacci
//

#include <stdio.h>
#include <assert.h>

extern long fibonacci(int n);

long fibonacci_corr(int n)
{
    if (n < 0) {
        return -1;
    }
    if (n == 0) {
        return 0;
    }
    if (n == 1) {
        return 1;
    }
    long a = 0, b = 1;
    for (int i = 2; i <= n; i++)
    {
        long temp = a + b;
        a = b;
        b = temp;
    }
    return b;
}

int main()
{
    assert(fibonacci(0) == fibonacci_corr(0));
    assert(fibonacci(1) == fibonacci_corr(1));
    assert(fibonacci(5) == fibonacci_corr(5));
    assert(fibonacci(10) == fibonacci_corr(10));
    assert(fibonacci(-1) == fibonacci_corr(-1));

    return 0;
}

