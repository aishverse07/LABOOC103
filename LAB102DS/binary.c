#include <stdio.h>

int main()
{
    int a[10], i, item;
    int beg, end, mid, loc = -1;

    printf("Enter 10 elements in sorted order:\n");

    for(i = 0; i < 10; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter element to search: ");
    scanf("%d", &item);

    beg = 0;
    end = 9;

    while(beg <= end)
    {
        mid = (beg + end) / 2;

        if(a[mid] == item)
        {
            loc = mid;
            break;
        }
        else if(item < a[mid])
        {
            end = mid - 1;
        }
        else
        {
            beg = mid + 1;
        }
    }

    if(loc == -1)
    {
        printf("Search is unsuccessful");
    }
    else
    {
        printf("Element found at position %d", loc + 1);
    }

    return 0;
}