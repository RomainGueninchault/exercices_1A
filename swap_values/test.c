//
// swap_values
//

#include <stdio.h>
#include <assert.h>

extern void swap_values(int *a, int *b);

void swap_values_corr(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main()
{
    int x = 5, y = 10;
    int x_copy = x, y_copy = y;

    swap_values(&x, &y);
    swap_values_corr(&x_copy, &y_copy);

    assert(x == x_copy && y == y_copy);

    int a = -1, b = 1;
    int a_copy = a, b_copy = b;

    swap_values(&a, &b);
    swap_values_corr(&a_copy, &b_copy);

    assert(a == a_copy && b == b_copy);

    return 0;
}

