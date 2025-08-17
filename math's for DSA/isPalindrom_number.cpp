// palindrom

#include <iostream>
using namespace std;
//reverse
int toReverse(int n) {
	int revNum = 0;

	while(n != 0) {
		int dig = n%10;
		//check if revNum goes out from 2^31
		if(revNum > INT_MAX || revNum < INT_MIN) {
			return 0;
		}

		revNum = (revNum * 10) + dig;
		n = n/10;
	}
	return revNum;
}

// check palindrome
string isPalindrome(int n) {
	if(n < 0) return "Not Palindrome";

	int revNum = toReverse(n);
	if(n == revNum)	return"Palindrome";

	return " ";
}
int main() {
	int num = 13531;
	cout << isPalindrome(num);
	return 0;
}
