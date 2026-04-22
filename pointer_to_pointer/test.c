//
// pointer_to_pointer
//

#include <stdio.h>
#include <assert.h>

extern void pointer_to_pointer(int **pp);

void pointer_to_pointer_corr(int **pp)
{
    (**pp)++;
}

int main()
{
    int x = 5;
    int *px = &x;
    int x_copy = 5;
    int *px_copy = &x_copy;

    pointer_to_pointer(&px);
    pointer_to_pointer_corr(&px_copy);
    assert(x == x_copy);

    int y = -1;
    int *py = &y;
    int y_copy = -1;
    int *py_copy = &y_copy;

    pointer_to_pointer(&py);
    pointer_to_pointer_corr(&py_copy);
    assert(y == y_copy);

    return 0;
}

