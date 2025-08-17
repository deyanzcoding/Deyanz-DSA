#include <iostream>
using namespace std;

int main() {
    // Declare a 2D array with 3 rows and 4 columns
    int arr[3][4];

    // Initialize the 2D array
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 4; j++) {
         //   arr[i][j] = i * 4 + j;
        }
    }

    // Print the 2D array
    cout << "2D Array:" << endl;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 4; j++) {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }

    // Access and modify an element
    arr[1][2] = 10;
    cout << "Modified 2D Array:" << endl;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 4; j++) {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}