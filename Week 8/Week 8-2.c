#include <stdio.h>

int lcm(int a, int b, int n)
{
    if(n % a == 0 && n % b == 0)
        return n;
    else
        return lcm(a, b, n+1);
}

int main()
{
    int a, b, result;

    printf("Enter two numbers: ");
    scanf("%d%d", &a, &b);

    result = lcm(a, b, (a > b) ? a : b);

    printf("LCM = %d", result);

    return 0;
}