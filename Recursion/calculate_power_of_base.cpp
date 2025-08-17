// calculate n raised to power of p

#include <iostream>
using namespace std;

int pow(int n, int p) {
    if(p == 0) {
        return 1;
    }
    int ans = pow(n, p-1);

    return n * ans;
}

int main() {
  int nn = 2;
  int pp = 4;

  cout << pow(nn, pp);
  return 0;
}