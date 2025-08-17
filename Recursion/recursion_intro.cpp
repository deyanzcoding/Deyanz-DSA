// recursion : "function calling itself is called recursion." 
// base-case : "to stop the recursion"

#include <iostream>
using namespace std;

void printNums(int n) {
    //base-case
    if(n == 1) {
        cout << "1" << endl;
        return;
    }

    cout << n << " ";
    printNums(n - 1);
}

int main() {
    printNums(10);

return 0;
}