/* reversing array:

1 3 4 7 8 9
9 8 7 4 3 1

*/
#include<iostream>
using namespace std;

int main() {

	int arr[10];
	int i, j, t;

	//To input the array
	cout << "Enter original Array : " << endl;
	for(i = 0; i <= 9; i++) {
		cin >> arr[i];
	}

	//To swapp the elements
	for(i = 0, j = 9; i <= j; i++, j--) {
		t = arr[i];
		arr[i] = arr[j];
		arr[j] = t;
	}
	/*
	// if we want to use while loop
	i = 0;
	j = 9;
	while (i < j){
	t = arr[i];
	arr[i] = arr[j];
	arr[j] = t;

	}
	*/

	//To print the array
	cout << "After Reverse : " << endl;
	for(i = 0; i <= 9; i++) {
		cout << arr[i] << " ";
	}


	return 0;
}
