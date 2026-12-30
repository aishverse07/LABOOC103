#include <iostream>
#include <iomanip> // For clean table formatting
using namespace std;

int main() {
    // Define two 4x4 matrices
    double A[4][4] = {
        {10, 20, 30, 40},
        {5,  10, 15, 20},
        {2,  4,  6,  8},
        {1,  2,  3,  4}
    };

    double B[4][4] = {
        {2, 4, 5, 8},
        {1, 2, 3, 4},
        {2, 2, 2, 2},
        {1, 1, 1, 1}
    };

    double add[4][4], sub[4][4], mul[4][4], div[4][4];

    // 1. Addition, Subtraction, and Element-wise Division
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            add[i][j] = A[i][j] + B[i][j];
            sub[i][j] = A[i][j] - B[i][j];
            
            // Prevent division by zero
            if (B[i][j] != 0) {
                div[i][j] = A[i][j] / B[i][j];
            } else {
                div[i][j] = 0; 
            }
        }
    }

    // 2. Standard Matrix Multiplication (Row * Column)
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            mul[i][j] = 0;
            for (int k = 0; k < 4; k++) {
                mul[i][j] += A[i][k] * B[k][j];
            }
        }
    }

    // --- DISPLAY RESULTS ---
    cout << fixed << setprecision(1); // Show 1 decimal place

    cout << "=== MATRIX ADDITION (A + B) ===" << endl;
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) cout << setw(7) << add[i][j];
        cout << endl;
    }

    cout << "\n=== MATRIX SUBTRACTION (A - B) ===" << endl;
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) cout << setw(7) << sub[i][j];
        cout << endl;
    }

    cout << "\n=== MATRIX MULTIPLICATION (A * B) ===" << endl;
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) cout << setw(7) << mul[i][j];
        cout << endl;
    }

    cout << "\n=== ELEMENT-WISE DIVISION (A / B) ===" << endl;
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) cout << setw(7) << div[i][j];
        cout << endl;
    }

    return 0;
}
