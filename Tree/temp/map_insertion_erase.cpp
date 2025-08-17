#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
#include <map>
using namespace std;


int main() {
    
    int q;
    cin >> q;
       map<string, int> studentMarks;

for (int i = 0; i < q; i++) {
    int type;
    string name;
    cin >> type >> name;

    if (type == 1) {
        int marks;
        cin >> marks;
        studentMarks[name] += marks;
    } else if (type == 2) {
        studentMarks.erase(name);
    } else if (type == 3) {
        if (studentMarks.find(name) != studentMarks.end()) {
            cout << studentMarks[name] << endl;
        } else {
            cout << 0 << endl;
        }
    }
}

return 0;
}
