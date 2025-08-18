// binary search

#include<stdio.h>

int main() {
	int i, j, pos, key, n, mid, flag = 0;

	printf("Enter size of array : ");
	scanf("%d", &n);

	int arr[n];
	printf("Enter array : \n");
	for(i = 0; i < n; i++)
		scanf("%d", &arr[i]);

	printf("Enter element to search : ");
	scanf("%d", &key);

	// Algo
	flag = 0;
	i = 0;
	j = n-1;  // as user views element is position & programming have indexing start from 0; 
			 // so if n=5, then last element index becomes 4.
	
		while( i <= j ){
		mid = (i + j)/2;
		if(arr[mid] == key) {
			flag = 1;
			pos = mid + 1;
			break;
		}
		if(arr[mid] > key) 
			j = mid - 1;
		if(arr[mid] < key)
		 	i = mid + 1;
	}
if(flag = 1)
	printf("Element found at %d position", pos);
else
	printf("element not found!!\a");

	return 0;
}
