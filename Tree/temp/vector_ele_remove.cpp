#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    
    vector<int> vec(n);
    for (int i = 0; i < n; i++) {
        cin >> vec[i];
    }
    
    int pos;
    cin >> pos;
    vec.erase(vec.begin() + (pos - 1));  // adjust 1-based to 0-based indexing

    int start, end;
    cin >> start >> end;
    vec.erase(vec.begin() + (start - 1), vec.begin() + (end - 1)); // adjust indexing
    
    cout << vec.size() << endl;
    for (int val : vec) {
        cout << val << " ";
    }
    cout << endl;
    
    return 0;
}
