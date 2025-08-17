/* finding frequncy in array of all elements.
1 2 2 2 3 3 3 3 5 5

output:
Frequency of 1 : 1
Frequency of 2 : 3
Frequency of 3 : 4
Frequency of 5 : 2

*/
#include<iostream>
using namespace std;

int main() {

	int arr[10];
	int i, j, count;

	// inputting values in array
	cout << "Enter original array : " << endl;
	for(i = 0; i < 10; i++)
		cin >> arr[i];

	// finding all element frequencies
	count = 0;

	for(i = 0; i < 10; i++) {
		if (arr[i] == 0)
			count++;
	}
	if (count > 0)
		cout << "Frequency of 0 : " << count << endl;

	for(i = 0; i < 10; i++) {
		if(arr[i] != 0) {
			count = 1;
			for(j = i+1; j<10; j++) {
				if(arr[j] == arr[i]) {
					count++;
					arr[j] = 0;
				}
			}
			cout << "Frequency of " << arr[i] << " : " << count;
			cout << "\n";
		}
	}

	return 0;
}





































