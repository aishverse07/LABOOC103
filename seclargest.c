#include <stdio.h>

int main()
{
    int a[10], i;
    int largest, second;

    printf("Enter 10 numbers:\n");

    for(i = 0; i < 10; i++)
    {
        scanf("%d", &a[i]);
    }

    largest = a[0];

    for(i = 1; i < 10; i++)
    {
        if(a[i] > largest)
        {
            largest = a[i];
        }
    }

    second = -2147483647 - 1;

    for(i = 0; i < 10; i++)
    {
        if(a[i] < largest && a[i] > second)
        {
            second = a[i];
        }
    }

    if(second == -2147483647 - 1)
        printf("Second largest does not exist");
    else
        printf("Second largest = %d", second);

    return 0;
}