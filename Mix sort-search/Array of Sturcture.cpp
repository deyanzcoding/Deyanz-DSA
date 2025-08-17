//Structure : array of structure

#include<iostream>
using namespace std;
struct student {
	int roll;
	char name[50];
	float per;
	
};
struct student aa[10]; 
int main(){

int i;
for(i = 0; i < 10; i++) {
	cout << "Enter name : " << endl;
	cin >> aa[i].name;
	cout << "Enter roll no : " << endl;
	cin >> aa[i].roll;
	cout << "Enter percentage : " << endl;
	cin >> aa[i].per;

}

// outputing
for(i = 0; i < 10; i++) {
	cout << "name " << aa[i].name << endl;
	cout << "roll no : " << aa[i].roll << endl;
	cout << "percentage " << aa[i].per;
}

return 0;
}
