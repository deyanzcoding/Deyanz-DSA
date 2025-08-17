// inserting value at a given position

#include<iostream>
using namespace std;

int main(){

int arr[10];
int pos, val;

// inputing array
cout << "Enter 9 values for array : " << endl;
for(int i = 0; i < 9; i++) {
	cin >> arr[i];
}

// printing original array
cout << "Original array : "; 
for(int i = 0; i < 9; i++) {
	cout << arr[i] << " ";
}

cout << "\n\nEnter position to insert value : ";
cin >> pos;
cout << "Enter value : ";
cin >> val;

// make empty space for value
for(int i=8;i >= pos-1; i--) {
	arr[i + 1] = arr[i];    // assigning value to next position
}

arr[pos - 1] = val;

cout << "\nUpdated array : " << endl;
for(int i = 0; i < 10; i++) {
	cout << arr[i] << " ";
}


return 0;
}
