//strong Number Check
#include<stdio.h>

int main()
{
    int n, temp, sum = 0;

    printf("Enter number: ");
    scanf("%d", &n);

    temp = n;

    while(n != 0)
    {
        int r = n % 10;
        int fact = 1;

        for(int i = 1; i <= r; i++)
        {
            fact *= i;
        }

        sum += fact;
        n = n / 10;
    }

    if(sum == temp)
        printf("Strong number\n");
    else
        printf("Not Strong\n");

    return 0;
}
