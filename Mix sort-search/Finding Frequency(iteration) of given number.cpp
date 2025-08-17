// finding frequency (iteration) 0f given number

#include<iostream>
using namespace std;

int main() {

	int arr[10];
	int i, key, counter = 0;

	// input array
	cout << "Enter Array : " << endl;
	for(i = 0; i < 10; i++) {
		cin >> arr[i];
	}

	// finding frequency
	cout << "Enter no : ";
	cin >> key;

	for(i = 0; i < 10; i++)
		if(key == arr[i])
			counter += 1;

	cout << "Frequency of '" << key << "' in array is " << counter;

	return 0;
}
