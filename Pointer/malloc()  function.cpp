//malloc function() in dsa

#include<iostream>
using namespace std;

int main() {

	int n, *ptr, i;
	cout << "How many element u want : " ;
	cin >> n;

	ptr = (int *)malloc(n*sizeof(int));

	cout << "Enter values : " << endl;
	for(i = 0; i < n; i++)
		scanf("%d", (ptr + i));
//		cin >> (ptr+i);

	cout << "Array element are : " << endl;
	for(i = 0; i < n; i++)
		cout << *(ptr + i) << " ";


	return 0;
}
