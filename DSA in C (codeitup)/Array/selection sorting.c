// Selection sorting using c language
#include<stdio.h>

int main() {

	int n, i, j, temp;
	printf("Enter size of array : ");
	scanf("%d", &n);

	int arr[n];

	printf("Enter array : ");
	for(i = 0; i < n; i++)
		scanf("%d", &arr[i]);

	// algo for selection sorting
	for(i = 0; i < n; i++) {
		for(j = i+1; j < n-1; j++) {
			if(arr[i] > arr[j]) {
				temp = arr[i];
				arr[i] = arr[j];
				arr[j] = temp;
			}
		}
	}

	printf("Updated array : ");
	for(i = 0; i < n; i++) 
		printf("%d ", arr[i]);

	return 0;
}
