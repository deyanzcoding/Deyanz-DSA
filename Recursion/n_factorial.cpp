// calculate n factorial

#include <iostream>
using namespace std;

int fact(int n) {
    //base-case
    if(n == 0) {
        return 1;
    }
    int preF = fact(n - 1);

    return n * preF;
}

int main() {
  int n = 5;

  cout << fact(n);
  return 0;
}