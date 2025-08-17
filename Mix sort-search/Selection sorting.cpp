/* Selection sorting :

	unsorted array:
	5 3 2 1 0
	3 5 2 1 0
	2 5 3 1 0
	1 5 3 2 0
	0 5 3 2 1
	i++
	0 3 5 2 1
	0 2 5 3 1
	0 1 5 3 2
	i++
	0 1 3 5 2
	0 1 2 5 3
	i++
	0 1 2 3 5
	sorted arry

*/

#include<iostream>
using namespace std;

int main() {

	int arr[10];
	int i, j, temp;

	cout << "Enter array : " << endl;
	for(i = 0; i < 10; i++)
		cin >> arr[i];

	//Algo to sort in accending order
	for(i = 0; i < 9; i++) {
		for(j = i+1; j < 10; j++) {
			if(arr[i] > arr[j]){
			temp = arr[i];
			arr[i] = arr[j];
			arr[j] = temp;
			}
		}
	}

	// printing updated array
	cout << "Updated array : " << endl;
	for(i = 0; i < 10; i++)
		cout << arr[i] << " ";

	return 0;
}
