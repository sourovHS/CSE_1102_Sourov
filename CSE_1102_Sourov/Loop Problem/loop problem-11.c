//Power of a Number (a^b)

#include<stdio.h>

int main()
{
    int base, exp, i;
    int result = 1;

    printf("Enter base and exponent: ");
    scanf("%d %d", &base, &exp);

    for(i = 1; i <= exp; i++)
    {
        result *= base;
    }

    printf("Result = %d\n", result);

    return 0;
}
