#include <iostream>
using namespace std;


int main() {
    int n, *ptr;

    cout << "Enter size of array : ";
    cin >> n;

    ptr = (int*) calloc (n, sizeof(int));

    cout << "Enter your elements : " << endl;
    for (int i=0; i<n; i++) {
        cin >> *(ptr+i);
    }
    cout << "\nYour elements are: " << endl;
    for (int i=0; i<n; i++) {
        cout << (ptr+i) << " ";
    }


    return 0;
}