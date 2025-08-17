/* Shifting number of places inputed by user in array
	input :
	1 2 3 4 5 6
if n = 2
	3 4 5 6 2 1

*/

#include<iostream>
using namespace std;

int main() {

	int arr[5];
	int i, j, first, n;

// inputed array
	cout << "Enter original array : " << endl;
	for(i = 0; i < 5; i++)
		cin >> arr[i];

	cout << "Enter no : ";
	cin >> n;

//Algorithm for shifting
		for(j = 1; j <= n; j++) {
		first = arr[0];
			for(i = 1; i < 5; i++)
				arr[i-1] = arr[i];

			arr[4] = first;
		}
//outputting array
		cout << "Updating array : " << endl;
		for(i = 0; i < 5; i++)
			cout << arr[i] << " ";

		return 0;
	}
