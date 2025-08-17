// finding GCD or HCF
//6, 12 => GCD = 2x2x2 in both so gcd becomes 6.

#include <iostream>
using namespace std;

int gcd(int a, int b) {
	int gcd = 1;
	
	for(int i=1; i<=min(a, b); i++) {
		if(a%i == 0 && b%i == 0) {
			gcd = i;
		}
	}
	return gcd;
}

int main() {
int n1 = 6, n2 = 12;

	cout << "GCD = " << gcd(n1, n2);

return 0;
}
