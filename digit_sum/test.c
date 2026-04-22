//
// digit_sum
//

#include <stdio.h>
#include <assert.h>

extern int digit_sum(int n);

int digit_sum_corr(int n)
{
    if (n < 0) {
        return -1;
    }
    int sum = 0;
    while (n > 0)
    {
        sum += n % 10;
        n /= 10;
    }
    return sum;
}

int main()
{
    assert(digit_sum(123) == digit_sum_corr(123));
    assert(digit_sum(0) == digit_sum_corr(0));
    assert(digit_sum(999) == digit_sum_corr(999));
    assert(digit_sum(1) == digit_sum_corr(1));
    assert(digit_sum(-5) == digit_sum_corr(-5));

    return 0;
}

