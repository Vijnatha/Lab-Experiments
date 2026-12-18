#include <stdio.h>
#include <ctype.h>

int main()
{
    char str[100];
    char *p;
    int lower = 0, upper = 0;
    int digit = 0, other = 0;

    printf("Enter a string: ");
    scanf(" %[^\n]", str);

    p = str;

    while(*p != '\0')
    {
        if(islower(*p))
            lower++;
        else if(isupper(*p))
            upper++;
        else if(isdigit(*p))
            digit++;
        else
            other++;

        p++;
    }

    printf("Lowercase = %d\n", lower);
    printf("Uppercase = %d\n", upper);
    printf("Digits = %d\n", digit);
    printf("Other characters = %d\n", other);

    return 0;
}