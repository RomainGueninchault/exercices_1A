//
// is_palindrome_int
//

#include <stdio.h>
#include <assert.h>

extern int is_palindrome_int(int n);

int is_palindrome_int_corr(int n)
{
    if (n < 0) {
        return 0;
    }
    int original = n;
    int reversed = 0;
    while (n > 0)
    {
        reversed = reversed * 10 + n % 10;
        n /= 10;
    }
    return original == reversed;
}

int main()
{
    assert(is_palindrome_int(121) == is_palindrome_int_corr(121));
    assert(is_palindrome_int(123) == is_palindrome_int_corr(123));
    assert(is_palindrome_int(0) == is_palindrome_int_corr(0));
    assert(is_palindrome_int(9) == is_palindrome_int_corr(9));
    assert(is_palindrome_int(11) == is_palindrome_int_corr(11));
    assert(is_palindrome_int(-121) == is_palindrome_int_corr(-121));

    return 0;
}

