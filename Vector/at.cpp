// at() function is use to access specific index of vector

#include<iostream>
#include<vector>

using namespace std;
int main() {
    
    vector<int> vec = {1, 2, 3, 4, 5};
    // to access value at index 2
    cout << vec.at(2) << endl;

   
   /*  
    CAN'T BE USE LIKE THIS ??
   for (int i : vec) {
        cout << vec.at(i) << " ";
    }*/

    return 0;
}