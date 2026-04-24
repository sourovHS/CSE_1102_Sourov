//Count Positive, Negative & Zero
#include<stdio.h>

int main()
{
    int arr[5], i;
    int pos = 0, neg = 0, zero = 0;

    printf("Enter 5 numbers: ");
    for(i = 0; i < 5; i++)
    {
        scanf("%d", &arr[i]);

        if(arr[i] > 0) pos++;
        else if(arr[i] < 0) neg++;
        else zero++;
    }

    printf("Positive = %d\n", pos);
    printf("Negative = %d\n", neg);
    printf("Zero = %d\n", zero);

    return 0;
}
