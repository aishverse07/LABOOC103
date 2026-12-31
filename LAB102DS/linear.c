#include <stdio.h>

int main()
{
    int data[10], item, i, loc = -1;

    printf("Enter 10 array elements:\n");

    for(i = 0; i < 10; i++)
    {
        scanf("%d", &data[i]);
    }

    printf("Enter element to be searched: ");
    scanf("%d", &item);

    for(i = 0; i < 10; i++)
    {
        if(data[i] == item)
        {
            loc = i;
            break;
        }
    }

    if(loc == -1)
    {
        printf("Search is unsuccessful");
    }
    else
    {
        printf("%d is found at location %d", item, loc + 1);
    }

    return 0;
}