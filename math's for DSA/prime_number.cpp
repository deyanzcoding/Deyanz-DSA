//math's for DSA
//finding prime

#include <iostream>
#include <vector>
using namespace std;
//	[method - 1]
//string isPrime(int n) {
//	for(int i=2; i*i<=n; i++) {
//		if(n%i == 0) {
//			return "Non Prime";
//		}
//	} 
//	return "Prime";
//}

//[method - 2]--print range of prime
//bool isPrime(int n) {
//	for(int i=2; i*i<=n; i++) {
//		if(n%i == 0) {
//			return false;
//		}
//	} 
//	return true;
//}

//[method - 3]--print range of prime
int countPrimes(int n) {
	vector<bool> isPrime(n+1, true);
	int count = 0;
	
	for(int i=2; i<n; i++) {
		if(isPrime[i]) {
			count++;
			
			for(int j=i*2; j<n; j=j+i){
				isPrime[j] = false;
			}
		}
	}
	return count;
}
int main() {
//	[method - 1]
	int num = 50;	 
//	cout << isPrime(num) << endl;

// [method - 2]--print range of prime
//for(int i=2; i<=num; i++) {
//	if(isPrime(i) == true)
//		cout << i << " ";
//}

// [method - 3]
cout << "range = " << countPrimes(num);

	return 0;
}
