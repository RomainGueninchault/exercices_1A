//
// string_to_upper
//

#include <stdio.h>
#include <assert.h>
#include <string.h>
#include <ctype.h>

extern int string_to_upper(char *str);

int string_to_upper_corr(char *str)
{
    if (str == NULL) {
        return -1;
    }
    for (int i = 0; str[i] != '\0'; i++)
    {
        if (str[i] >= 'a' && str[i] <= 'z') {
            str[i] = str[i] - 'a' + 'A';
        }
    }
    return 0;
}

int main()
{
    char str1[] = "hello";
    char str1_copy[] = "hello";
    string_to_upper(str1);
    string_to_upper_corr(str1_copy);
    assert(strcmp(str1, str1_copy) == 0);

    char str2[] = "World";
    char str2_copy[] = "World";
    string_to_upper(str2);
    string_to_upper_corr(str2_copy);
    assert(strcmp(str2, str2_copy) == 0);

    char str3[] = "123abc";
    char str3_copy[] = "123abc";
    string_to_upper(str3);
    string_to_upper_corr(str3_copy);
    assert(strcmp(str3, str3_copy) == 0);

    return 0;
}

