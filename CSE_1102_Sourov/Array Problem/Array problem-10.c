//some of Even & Odd Separately

#include<stdio.h>

int main()
{
    int arr[5], i;
    int evenSum = 0, oddSum = 0;

    printf("Enter 5 numbers: ");
    for(i = 0; i < 5; i++)
    {
        scanf("%d", &arr[i]);

        if(arr[i] % 2 == 0)
            evenSum += arr[i];
        else
            oddSum += arr[i];
    }

    printf("Even Sum = %d\n", evenSum);
    printf("Odd Sum = %d\n", oddSum);

    return 0;
}
