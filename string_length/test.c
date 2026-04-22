//
// string_length
//

#include <stdio.h>
#include <assert.h>

extern int string_length(const char *str);

int string_length_corr(const char *str)
{
    int len = 0;
    while (str[len] != '\0') {
        len++;
    }
    return len;
}

int main()
{
    assert(string_length("hello") == string_length_corr("hello"));
    assert(string_length("") == string_length_corr(""));
    assert(string_length("a") == string_length_corr("a"));
    assert(string_length("test123") == string_length_corr("test123"));

    return 0;
}

