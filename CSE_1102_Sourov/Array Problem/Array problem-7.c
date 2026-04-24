//Copy array
#include<stdio.h>

int main()
{
    int arr[5], copy[5], i;

    printf("Enter 5 numbers: ");
    for(i = 0; i < 5; i++)
    {
        scanf("%d", &arr[i]);
        copy[i] = arr[i];
    }

    printf("Copied array: ");
    for(i = 0; i < 5; i++)
    {
        printf("%d ", copy[i]);
    }

    return 0;
}
