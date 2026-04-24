//Maximum & Minimum
#include<stdio.h>

int main()
{
    int arr[5], i;

    printf("Enter 5 numbers: ");
    for(i = 0; i < 5; i++)
    {
        scanf("%d", &arr[i]);
    }

    int max = arr[0], min = arr[0];

    for(i = 1; i < 5; i++)
    {
        if(arr[i] > max) max = arr[i];
        if(arr[i] < min) min = arr[i];
    }

    printf("Max = %d\n", max);
    printf("Min = %d\n", min);

    return 0;
}




