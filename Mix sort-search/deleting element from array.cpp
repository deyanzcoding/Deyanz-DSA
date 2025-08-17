// remove a given element from the array

#include<iostream>
using namespace std;

int main() {

	int a[10], i;
	int val, flag=0;

	cout << "Enter 10 values : " << endl;
	for(i = 0; i < 10; i++) {
		cin >> a[i];
	}

	cout << "Enter element to remove : " << endl;
	cin >> val;

	cout << "Original array : "<< endl;
	for(i = 0; i < 10; i++) {
		cout << a[i] << " ";
	}

//logic
	for (i = 0; i < 10; i++ ) {
		if(a[i] == val) {
			flag = 1;
			break;
		}
	}

	if (flag == 0) {
		cout << "\nElement not found";
	} 
	else {

		for( i; i < 9; i++) {
			a[i] = a[i + 1];
		}
		cout << "\nUpdated array : \n";
		for (i = 0; i < 9; i++) {
			cout << a[i] << " ";
		}
	}










	return 0;
}
