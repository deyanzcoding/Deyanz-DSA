// Structure with pointer

#include<iostream>
using namespace std;
struct student {
	int roll;
	char name[50];
	float per;
};
int main() {

	struct student aa, *ptr;  //pointer only stores same type var address
	ptr = &aa;

	cout << "Enter Roll no : ";
	cin >> aa.roll;
//	cin >> ptr->roll;
	
	cout << "\nEnter name : ";
	cin >> aa.name;
//	cin >> ptr->name;
	
	cout << "\nEnter Percentage : ";
	cin >> aa.per;
//cin >> ptr->per;  //we can do like this

//now printing pointer
	cout << "Roll no : " << ptr->roll;
	cout << "\tName : " << ptr->name;
	cout << "\tPercentage : " << ptr->per;

	return 0;
}
