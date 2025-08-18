// array input & output.

#include<stdio.h>

int main() {

	int arr[10];

	for(int i = 0; i <= 10; i++ ) {
		printf("Enter elements for arr[%d",i);
		printf("] : ");
		scanf("%d", &arr[i]);
	}
	
	for( int j = 0; j <= 10; j++) {
		printf("\narr[%d",j );
		printf("] : %d", arr[j]);
	}


	return 0;
}
