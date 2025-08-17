// calculate fibonacci series upto n

#include <iostream>
using namespace std;

int Fib(int n) {
    if(n == 0 || n == 1) {
        return n; //0, 1
    }


    int fibSum = Fib(n - 1) + Fib(n - 2);
    return fibSum;
}

int main() {
    int n = 5;

    cout << Fib(n);
  return 0;
}