//
// dereference
//

#include <stdio.h>
#include <assert.h>

extern int dereference(int *ptr);

int dereference_corr(int *ptr)
{
    return *ptr;
}

int main()
{
    int x = 42;
    assert(dereference(&x) == dereference_corr(&x));

    int y = -10;
    assert(dereference(&y) == dereference_corr(&y));

    int z = 0;
    assert(dereference(&z) == dereference_corr(&z));

    return 0;
}

