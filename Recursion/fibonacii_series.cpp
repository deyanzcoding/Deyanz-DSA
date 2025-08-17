#include <iostream>
using namespace std;
int ans = 0;

int fib(int n) {
    if(n == 0 || n == 1) {
        return n;
    }

    return fib(n-1) + fib(n-2);
}

int main() {
    fib(4);

    return 0;
}
