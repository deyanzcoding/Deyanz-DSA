#include <iostream>
using namespace std;

int main() {
    const int rows = 3;
    const int columns = 4;
    int arr[rows][columns];

    // Input values into the 2D array using cin
    cout << "Enter " << rows * columns << " values:" << endl;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < columns; j++) {
            cin >> arr[i][j];
        }
    }

    // Display the 2D array
    cout << "You entered:" << endl;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < columns; j++) {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
