// finding max & min array element in array

#include<stdio.h>
int main() {

	int a[10];
	int max;

	// entering values from user
	printf("\nEnter No : ");
	for(int i = 0; i < 10; i++) {
		scanf("%d", &a[i]);
	}

	// display values of user
	printf("The array is : ");
	for(int i = 0; i < 10; i++) {
		printf("%d ", a[i]);
	}

	// finding max value
	  max = a[0];
	for(int i = 0; i <= 10; i++) {
		if (a[i] > max) {
			max = a[i];
		}
	}

	printf("\nMaximum element is : %d", max);	
	return 0;
}
