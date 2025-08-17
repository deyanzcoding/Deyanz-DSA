/* Structure :- " Structure is a user-define datatype".
-> using struct keyword

*/

#include<iostream>
using namespace std;
struct student {
	int roll;
	char name[50];
	float per;
	
};

//struct student ss;

int main(){
struct student ss;

cout << "Enter roll no : " << endl;
cin >> ss.roll;

cout << "Enter name : " << endl;
cin >> ss.name;

cout << "Enter percentage : " << endl;
cin >> ss.per;

//now printing that inputed just for demonstration
cout << "Roll No : " << ss.roll << endl;
cout << "Name : " << ss.name << endl;
cout << "Percentage : " << ss.per;



return 0;
}
