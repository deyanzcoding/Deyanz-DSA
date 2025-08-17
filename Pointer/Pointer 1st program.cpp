// Pointer explanation

#include<iostream>
using namespace std;

int main(){
int a, b, c, *p, *q;

p = &a;
q = &b;

cout << "Enter 2 numbers : " << endl;
cin >> a >> b;

c = *p + *q;

cout << "Addition = " << c << endl;

return 0;
}
