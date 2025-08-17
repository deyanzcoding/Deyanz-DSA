// program to calculate sum of numbers from 1 to given n

#include <iostream>
using namespace std;

int sum(int n) {
  // base case
  if (n == 0) {
    return 0;
  }

  int ans = sum(n - 1);
  return n + ans;
}

int main() {
  int n;
  cin >> n;

  cout << sum(n);
  return 0;
}