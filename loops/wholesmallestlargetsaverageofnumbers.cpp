#include<iostream>
#include<climits>
using namespace std;

int main() {
    int n;
    float sum = 0;
    int max = 0, min = 0; 

    cout << "Enter N: ";
    cin >> n;

    if (n < 0) { 
        max = INT_MIN;
        min = INT_MAX;
    }

    for (int i = 0; i <= n; i++) {
        cout << i << endl;
        sum += i;
        
        if (i > max) {
            max = i;
            cout << max << " is maximum number!" << endl;
        }
        
        if (i < min) {
            min = i;
            cout << min << " is minimum number!" << endl;
        }
    }

    float average = sum / (n + 1);
    cout << "average is: " << average << endl;

    if (n >= 0) {
        cout << "It's a whole number: " << n << endl;
    } else {
        cout << "It's not a whole number!" << endl;
    }

    return 0;
}
