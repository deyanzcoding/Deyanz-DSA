//reverse a number

#include <iostream>
using namespace std;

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

int main() {
int num = 4563;		

cout << "After reverse : " << toReverse(num);

return 0;
}
