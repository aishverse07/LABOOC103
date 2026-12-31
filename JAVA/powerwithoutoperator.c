#include <stdio.h>

int main()
{
    int x, y, result = 1, i;

    printf("Enter values of x and y: ");
    scanf("%d %d", &x, &y);

    for(i = 1; i <= y; i++)
    {
        result = result * x;
    }

    printf("x^y = %d", result);

    return 0;
}