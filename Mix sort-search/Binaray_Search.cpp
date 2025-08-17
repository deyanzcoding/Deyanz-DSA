/* binary Search:
1 2 3 4 5 6 7
if we want to search element '5' position
 => element found at 5 position
*/
#include<iostream>
#include<vector>
using namespace std;

int binarySearch(vector<int> arr, int tar) {
	int st = 0, end=arr.size()-1;

	while(st <= end) {
		// int mid = (st+end) / 2;
		int mid = st + (end - st) /2;	//optimal mid

		if(tar > arr[mid])
			st = mid+1;
		else if(tar < arr[mid])
			end = mid-1;
		else
			return mid;
	}

	return -1;
}

int main() {
	// [1]- Method
	vector<int> arr1 = {-1, 0, 3, 9, 10};  //odd
	int tar1 = -1;
	cout << binarySearch(arr1, tar1);

	vector<int> arr2 = {-2, 2, 6, 8, 13};  //even
	int tar2 = 8;
	cout <<endl<< binarySearch(arr2, tar2);

	


	//[2]-Methood

	// int arr[10];
	// int i, j, mid, key, pos, flag;

	// cout << "Enter array : " << endl;
	// for(i = 0; i < 10; i++)
	// 	cin >> arr[i];

	// cout << "Enter NO to serach : ";
	// cin >> key;

	// i = 0;
	// j = 9;
	// flag = 0;
	
	// while( i <= j ){
	// 	mid = (i + j)/2;
	// 	if(arr[mid] == key) {
	// 		flag = 1;
	// 		pos = mid + 1;
	// 		break;
	// 	}
	// 	if(arr[mid] > key) 
	// 		j = mid - 1;
	// 	if(arr[mid] < key)
	// 	 	i = mid + 1;
	// }	
	
	// if(flag == 1) 
	// 	cout << "\nEntement found at " << pos << " position";
	// else 
	// 	cout << "\nElement not Found!!\a";
	


	return 0;
}









