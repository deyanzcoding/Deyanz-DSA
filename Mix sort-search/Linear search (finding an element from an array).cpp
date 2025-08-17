/* Linear Search :
e.g : 1 2 3 4 5 6
	if we want to find 4 an above array:
	so
	PRINT 'position of 4 is at 4'
	*/
#include<iostream>
using namespace std;

int main() {
	
	int arr[10];
	int i, key, pos;
	int flag = 0;

	cout << "Enter array : " << endl;
	for(i = 0; i < 10; i++)
		cin >> arr[i];

	cout << "Enter the element u want to search : ";
	cin >> key;

//algo 2 search
	for(i = 0; i < 10; i++) {
		if(arr[i] == key) {
			flag = 1;
			pos = i+1;
			break;
		}
	}

	if(flag == 1)
		cout << "Element Found at " << pos << " position.";
	else
		cout << "Element Not Found !!\a";

	return 0;
}
