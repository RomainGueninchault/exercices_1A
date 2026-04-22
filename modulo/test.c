//
// modulo
//

#include <stdio.h>
#include <assert.h>

extern int modulo(int a, int b);

int modulo_corr(int a, int b)
{
    if (b == 0) {
        return -1;
    }
    return a % b;
}

int main()
{
    assert(modulo(10, 3) == modulo_corr(10, 3));
    assert(modulo(7, 2) == modulo_corr(7, 2));
    assert(modulo(100, 5) == modulo_corr(100, 5));
    assert(modulo(5, 0) == modulo_corr(5, 0));

    return 0;
}

