//euclid's algorithm for gcd

#include <iostream>
using namespace std;

////less optimize
//int gcd(int a, int b) {
//	while(a > 0 && b > 0) {
//		if(a>b) {
//			a = a-b;
//		} else if(b > a) {
//			b = b-a;
//		} else {
//			return a;
//		}
//	}
//	return -1;
//}

// more optimize
//int gcd(int a, int b) {
//	while(a>0 && b>0) {
//		if(a > b)		
//			a = a%b;	 
//		else
//			b = b%a;	
//			
//			 //20%8=4,
//			 //20%28=8,
//			 //8%4=0,
//			 //(a, b) = (4, 0)
//	}
//	
//	if(a == 0) return b;
//return a;
//}

// recursion aproch
// int gcd(int a, int b) {
// 	if(b == 0) return a;
	
// 	return gcd(b, a%b);
// }

//another way
int gcd(int a, int b) {
	while(b > 0) {
		int rem = a%b;
		a = b;
		b = rem;
	}  
	return a;
}

int main() {
	int n1=20, n2=28;
	cout << "GCD = " << gcd(n1, n2);

	return 0;
}









