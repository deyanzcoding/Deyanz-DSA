#include<iostream>
#include<vector>

using namespace std;
int main() {
    
    vector<int> vec = {1, 2, 3, 4, 5};
    cout << "Before Deletion(size) = " << vec.size() << endl;

    vec.pop_back();     //to remove last element from vector

    cout << "After Deletion(size) = " << vec.size() << endl;
    for (int i : vec) {
        cout << i << " ";
    }


    return 0;
}