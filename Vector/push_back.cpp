#include <iostream>
#include <vector>

using namespace std;
int main() {

    vector<int> vec;    //empty
    cout << "Before push_back elements = " << vec.size() << endl;

    vec.push_back(25);
    vec.push_back(30);
    vec.push_back(35);
    vec.push_back(40);

    cout << "After push_back elements = " << vec.size() << endl;

    cout << "\nAnd element are :: " << endl;
    for (int i : vec) {
        cout << i << " ";
    }
    return 0;
}