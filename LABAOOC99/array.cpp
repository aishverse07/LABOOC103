#include <iostream>
using namespace std;

int main() {
    // 1. Create the array
    int arr[] = {10, 25, 30, 45, 50};
    int size = 5;
    int target;

    cout << "Array elements: 10, 25, 30, 45, 50" << endl;
    cout << "Enter the element to search: ";
    cin >> target;
    cout << endl;

    // --- 1. SEARCH USING FOR LOOP ---
    bool foundFor = false;
    for (int i = 0; i < size; i++) {
        if (arr[i] == target) {
            cout << "[For Loop] Found at index: " << i << endl;
            foundFor = true;
            break;
        }
    }
    if (!foundFor) {
        cout << "[For Loop] Element not found." << endl;
    }

    // --- 2. SEARCH USING WHILE LOOP ---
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
    if (!foundWhile) {
        cout << "[While Loop] Element not found." << endl;
    }

    // --- 3. SEARCH USING DO-WHILE LOOP ---
    bool foundDoWhile = false;
    int k = 0;
    if (size > 0) {
        do {
            if (arr[k] == target) {
                cout << "[Do-While Loop] Found at index: " << k << endl;
                foundDoWhile = true;
                break;
            }
            k++;
        } while (k < size);
    }
    if (!foundDoWhile) {
        cout << "[Do-While Loop] Element not found." << endl;
    }

    return 0;
}