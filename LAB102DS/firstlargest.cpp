#include <iostream>
using namespace std;

int main()
{
    int a[10], i, largest;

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

    cout << "Largest number = " << largest;

    return 0;
}