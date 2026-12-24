#include <iostream>
using namespace std;

int main()
{
    int a[5], i, pos, value;

    cout << "Enter 5 elements:" << endl;

    for(i = 0; i < 5; i++)
    {
        cin >> a[i];
    }

    cout << "Enter position to update (1-5): ";
    cin >> pos;

    if(pos < 1 || pos > 5)
    {
        cout << "Invalid position";
        return 0;
    }

    cout << "Enter new value: ";
    cin >> value;

    a[pos - 1] = value;

    cout << "Updated array:" << endl;

    for(i = 0; i < 5; i++)
    {
        cout << a[i] << " ";
    }

    return 0;
}