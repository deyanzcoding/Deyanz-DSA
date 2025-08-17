//armstrong number
// 153 = 1^3 + 5^3 + 3^3 = 153

#include <iostream>
using namespace std;

bool isArmstrong(int n) {
	int copyN = n;
	int sumOfcubes = 0;
	
	while(n != 0) {
		int dig = n%10;	//access last digit
		sumOfcubes += (dig * dig * dig);
		
		n = n/10;
	}
	return (sumOfcubes == copyN);
}

int main() {
//	int n = 144;
	int n = 153;
	
	if(isArmstrong(n))
		cout << "armstrong number";
	else 
		cout << "not-armstrong number";

return 0;
}
