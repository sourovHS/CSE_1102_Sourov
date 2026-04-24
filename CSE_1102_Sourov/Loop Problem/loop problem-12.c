//Check Armstrong Number
#include<stdio.h>

int main()
{
    int n, temp, sum = 0, r;

    printf("Enter number: ");
    scanf("%d", &n);

    temp = n;

    while(n != 0)
    {
        r = n % 10;
        sum += r * r * r;
        n = n / 10;
    }

    if(sum == temp)
        printf("Armstrong number\n");
    else
        printf("Not Armstrong\n");

    return 0;
}
