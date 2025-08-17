#include <iostream>
using namespace std;

int Data[5], Priority[5]; // Arrays for storing data and their priorities
int n = 5, s = 0; // n: max size, s: current size

void insert() {
    if (s == n) {
        cout << "Queue is full" << endl;
        return;
    }
    int x, p;
    cout << "Enter the element: ";
    cin >> x;
    cout << "Enter priority: ";
    cin >> p;
    int i; // Declare i outside so it can be used after the loop
    // Shift elements to maintain priority order using a for loop
    for (i = s - 1; i >= 0 && Priority[i] < p; i--) {
        Data[i + 1] = Data[i];
        Priority[i + 1] = Priority[i];
    }

    Data[i + 1] = x;
    Priority[i + 1] = p;
    s++;  // Increment size after successful insertion

    cout << x << " added with priority " << p << endl;
}

int main() {


    return 0;
}