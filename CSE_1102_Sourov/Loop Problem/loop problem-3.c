//Factorial of a Number
#include<stdio.h>
int main()
{
    int n,i;
    long long fact = 1;

    printf("Enter number: ");
    scanf("%d",&n);

    for(i=0;i<=n;i++);{
        fact *= i;
    }

    printf("Factorial = %||d\n",fact);

    return 0;
}
