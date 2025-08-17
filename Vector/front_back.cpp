#include<iostream>
#include<vector>
using namespace std;
int main() {
    
    vector<int> vec = {1, 2, 3, 4, 5};
    cout << "First element = " << vec.front() << endl;

    cout << "Last element = " << vec.back() << endl;


    return 0;
}