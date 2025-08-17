// finding max element in array

#include<iostream>
using namespace std;

int main() {
	int arr[10];
	int max, min;
	
	/*
	cout << "Enter elements : ";
	for( int i = 0; i < 10; i++) {
		cin >> arr[i];
	}

	cout << "Your Array : ";
	for( int i = 0; i < 10; i++) {
		cout << arr[i] << " ";
	}

// finding max element in array
	max = arr[0];
	for (int i = 1; i < 10; i++) {
		if (arr[i] > max) {
		max = arr[i];
		}
	}
	
	cout << "\nMaximum element = " << max;
	*/
	
	/* ========================================================================================
	cout << "Enter elements : ";
	for( int i = 0; i < 10; i++) {
		cin >> arr[i];
	}

	cout << "Your Array : ";
	for( int i = 0; i < 10; i++) {
		cout << arr[i] << " ";
	}
		
	// finding max & min element in array
	max = arr[0];
	min = arr[0];
	for (int i = 1; i < 10; i++) {
		if (arr[i] > max) {
		max = arr[i];
		}
		
		if(arr[i] < min) {
			min = arr[i];
		}
	}
	
	cout << "\nMaximum element = " << max;	
	cout << "\nMinimum element = " << min; 
	
	======================================================================*/

	return 0;

}
