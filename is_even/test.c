//
// is_even
//

#include <stdio.h>
#include <assert.h>

extern int is_even(int n);

int is_even_corr(int n)
{
    return n % 2 == 0;
}

int main()
{
    assert(is_even(4) == is_even_corr(4));
    assert(is_even(5) == is_even_corr(5));
    assert(is_even(0) == is_even_corr(0));
    assert(is_even(-2) == is_even_corr(-2));
    assert(is_even(-3) == is_even_corr(-3));

    return 0;
}

