#include <iostream>
using namespace std;

int main()
{
    int a[10], i;
    int largest, second;

    cout << "Enter 10 numbers:" << endl;

    for(i = 0; i < 10; i++)
    {
        cin >> a[i];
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
    {
        cout << "Second largest does not exist";
    }
    else
    {
        cout << "Second largest = " << second;
    }

    return 0;
}