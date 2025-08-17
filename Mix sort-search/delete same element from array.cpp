// delete element from all instance in array.

#include<iostream>
using namespace std;

int main() {

	int a[10],
	int i,key, index = 10;
	
	cout << "Enter Original array : ";
	for(i = 0; i < 10; i++) {
		cin >> a[i];
	}

	cout << "\nEnter element to remove : " ;
	cin >> key;

	for(i = 0; i < index; i++) {
		if(a[i] == key)
			a[i] = a[i + 1];

	}


	return 0;
}
