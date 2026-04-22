//
// increment_pointer
//

#include <stdio.h>
#include <assert.h>

extern void increment_pointer(int *ptr);

void increment_pointer_corr(int *ptr)
{
    (*ptr)++;
}

int main()
{
    int x = 5;
    int x_copy = 5;
    increment_pointer(&x);
    increment_pointer_corr(&x_copy);
    assert(x == x_copy);

    int y = -1;
    int y_copy = -1;
    increment_pointer(&y);
    increment_pointer_corr(&y_copy);
    assert(y == y_copy);

    return 0;
}

