// pointer address addition

#include<iostream>
using namespace std;

int main(){

int a, b, sum, *p, *q;

cout << "Enter two number : " << endl;
cin >> a >> b;

p = &a;
q = &b;

sum = *p + *q;
cout << "Addition = " << sum << endl;


return 0;
}
