#include <stdio.h>

int main()
{
    int a[5], i, pos, value;

    printf("Enter 5 elements:\n");

    for(i = 0; i < 5; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter position to update (1-5): ");
    scanf("%d", &pos);

    if(pos < 1 || pos > 5)
    {
        printf("Invalid position");
        return 0;
    }

    printf("Enter new value: ");
    scanf("%d", &value);

    a[pos - 1] = value;

    printf("Updated array:\n");

    for(i = 0; i < 5; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
}