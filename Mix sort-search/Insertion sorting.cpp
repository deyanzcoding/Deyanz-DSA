/* Insertion Sorting:-
	"Sorting technique to sort array in accending/decending order"
	-> first number considered as sorted.
	->

	*/
#include<iostream>
using namespace std;

int main() {

	int arr[10];
	int i, j, temp, key;

	cout << "Enter array : " << endl;
	for(i = 0; i < 10; i++)
		cin >> arr[i];

	// algorithm for insertion sorting
	for (i = 1; i < 10; i++) {
		key = arr[i];
		j = i - 1;
		while(key < arr[j] && j >= 0) {
			arr[j+1] = arr[j];
			j--;
		}
		arr[j+1] = key;
	}

	// printing outputing array
	cout << "Updated array : " << endl;
	for(i = 0; i < 10; i++)
		cout << arr[i] << " ";

	return 0;
}









































