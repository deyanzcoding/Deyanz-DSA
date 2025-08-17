#include<iostream>
#include<vector>
using namespace std;
int main() {
    
    vector<int> vec;    //empty
    
    vec.push_back(10);
    vec.push_back(15);
    vec.push_back(20);
    vec.push_back(25);
    vec.push_back(30);

    cout << "Total elements = " << vec.size() << endl;   //size = 5
    cout << "Total capacity = " << vec.capacity() << endl;  //capacity = 8

    return 0;
}