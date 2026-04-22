//
// absolute_value
//

#include <stdio.h>
#include <assert.h>

extern int absolute_value(int n);

int absolute_value_corr(int n)
{
    return n < 0 ? -n : n;
}

int main()
{
    assert(absolute_value(5) == absolute_value_corr(5));
    assert(absolute_value(-5) == absolute_value_corr(-5));
    assert(absolute_value(0) == absolute_value_corr(0));
    assert(absolute_value(-100) == absolute_value_corr(-100));

    return 0;
}

