#include <iostream>
using namespace std;

int main() {
    int rows;
    cout << "Enter the number of rows for the triangle: ";
    cin >> rows;

    // Loop to iterate through each row
    for (int i = 1; i <= rows; ++i) {
        // Print leading spaces
        for (int j = 1; j <= rows - i; ++j) {
            cout << " ";
        }
        
        // Print numbers in ascending order
        for (int k = 1; k <= i; ++k) {
            cout << k << " ";
        }
        
        // Print numbers in descending order (excluding 1)
        for (int l = i - 1; l >= 1; --l) {
            cout << l << " ";
        }

        // Move to the next line
        cout << endl;
    }

    return 0;
}
