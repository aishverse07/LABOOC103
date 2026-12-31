#include <iostream>
using namespace std;

int main()
{
    int a[10], i, num, found = 0;

    cout << "Enter 10 elements:" << endl;

    for(i = 0; i < 10; i++)
    {
        cin >> a[i];
    }

    cout << "Enter number to search: ";
    cin >> num;

    for(i = 0; i < 10; i++)
    {
        if(a[i] == num)
        {
            found = 1;
            break;
        }
    }

    if(found == 1)
    {
        cout << "Element found at position " << i + 1;
    }
    else
    {
        cout << "Element not found";
    }

    return 0;
}