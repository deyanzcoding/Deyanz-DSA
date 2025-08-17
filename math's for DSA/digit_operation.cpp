//operation on digits

#include <iostream>
using namespace std;
void printDigit(int n) {
	//only print digit
//	while(n != 0) {
//		int digit = n%10;	//retrie last digit
//		cout << digit << endl;
//		
//		n = n/10;
//	}

	//count of digit
//	int count = 0;
//	while(n > 0) {
//		int digit = n%10;
//		count++;
//		
//		n = n/10;
//	}
//	cout << "Total digits : " << count << endl;

	//print sum of digit
	int sum = 0;
	while(n > 0) {
		int digit = n%10;
		sum += digit;
		
		n= n/10;
	}
	cout << "sum = " << sum << endl;
}
int main() {
	int n = 3568;
	
	printDigit(n);

return 0;
}
