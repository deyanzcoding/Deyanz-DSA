/*   Accept an array & shift the elements of the array one position left & the first element at last

input:
2 8 9 3 4

output
8 9 3 4 2
*/

#include<iostream>
using namespace std;

int main() {

	int arr[5];
	int i, first;

//inputing array
	cout << "Enter original array : " << endl;
	for(i = 0; i < 5; i++)
		cin >> arr[i];

//Algorithm to shift elements
	first = arr[0];

	for(i = 1; i < 5; i++)
		arr[i-1] = arr[i];

	arr[4] = first;

//outputting
	cout << "Updated array : " << endl;
	for(i = 0; i < 5; i++)
		cout << arr[i] << " ";

	return 0;
}
