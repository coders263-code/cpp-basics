#include <iostream>
using namespace std;

int main() {
    int size;
    cout << "Enter the size of the square: ";
    cin >> size;

    // Outer loop for rows
    for (int i = 0; i < size; i++) {
        // Inner loop for columns
        for (int j = 0; j < size; j++) {
            // Print stars for the first and last row
            // or for the first and last column
            if (i == 0 || i == size - 1 || j == 0 || j == size - 1)
                cout << "* ";
            else
                cout << "  "; // Print spaces for the interior
        }
        // Move to the next row
        cout << endl;
    }

    return 0;
}