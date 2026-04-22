//
// is_power_of_2
//

#include <stdio.h>
#include <assert.h>

extern int is_power_of_2(int n);

int is_power_of_2_corr(int n)
{
    if (n <= 0) {
        return 0;
    }
    return (n & (n - 1)) == 0;
}

int main()
{
    assert(is_power_of_2(1) == is_power_of_2_corr(1));
    assert(is_power_of_2(2) == is_power_of_2_corr(2));
    assert(is_power_of_2(4) == is_power_of_2_corr(4));
    assert(is_power_of_2(8) == is_power_of_2_corr(8));
    assert(is_power_of_2(3) == is_power_of_2_corr(3));
    assert(is_power_of_2(0) == is_power_of_2_corr(0));
    assert(is_power_of_2(-4) == is_power_of_2_corr(-4));

    return 0;
}

