//
// get_address
//

#include <stdio.h>
#include <assert.h>

extern int* get_address(int *x);

int* get_address_corr(int *x)
{
    return x;
}

int main()
{
    int a = 42;
    int *res = get_address(&a);
    int *exp = get_address_corr(&a);
    assert(res == exp);
    assert(*res == a);

    int b = -5;
    res = get_address(&b);
    exp = get_address_corr(&b);
    assert(res == exp);
    assert(*res == b);

    return 0;
}

