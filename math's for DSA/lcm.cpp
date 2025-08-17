//finding LCM (least common multiple)
// LCM = (a x b) / gcd;

#include <iostream>
using namespace std;

//finding gcd
int gcd(int a,int b) {
	if(b == 0) return a;
	
	return gcd(b, a%b);
}

//calculating lcm
int lcm(int a, int b) {
	int gcdV = gcd(a, b);
	
	return (a * b) / gcdV;
}

int main() {
int n1 = 20, n2 = 28;

	cout << "LCM : " << lcm(n1, n2);

return 0;
}
