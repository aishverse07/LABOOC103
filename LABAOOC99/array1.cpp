
#include <iostream>
using namespace std;

int main() {
    int arr[5], target;
    int size = 5;

    cout << "Enter array elements: ";
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }

    cout << "\nEnter element to search: ";
    cin >> target;
    cout << endl;

    // For Loop
    bool foundFor = false;

    for (int i = 0; i < size; i++) {
        if (arr[i] == target) {
            cout << "[For Loop] Found at index: " << i << endl;
            foundFor = true;
            break;
        }
    }

    if (!foundFor)
        cout << "[For Loop] Element not found." << endl;

    // While Loop
    bool foundWhile = false;
    int j = 0;

    while (j < size) {
        if (arr[j] == target) {
            cout << "[While Loop] Found at index: " << j << endl;
            foundWhile = true;
            break;
        }
        j++;
    }

    if (!foundWhile)
        cout << "[While Loop] Element not found." << endl;

    // Do-While Loop
    bool foundDoWhile = false;
    int k = 0;

    do {
        if (arr[k] == target) {
            cout << "[Do-While Loop] Found at index: " << k << endl;
            foundDoWhile = true;
            break;
        }
        k++;
    } while (k < size);

    if (!foundDoWhile)
        cout << "[Do-While Loop] Element not found." << endl;

    return 0;
}

