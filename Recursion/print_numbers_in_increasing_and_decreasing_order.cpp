// print_numbers_in_increasing_and_decreasing_order

#include <iostream>
using namespace std;

//decreasing-order
void printDecreasingOrder(int n) {
    if(n == 1) {
        cout << "1 "; 
        return;   
    }

    cout << n << " ";
    printDecreasingOrder(n-1);
} 

//increasing-order
void printIncreasingOrder(int n) {
    if(n == 1) {
        cout << "1 ";
        return;   
    }

    printIncreasingOrder(n-1);
    cout << n << " ";
} 

int main() {
    int n = 10;

    printDecreasingOrder(n);
    printIncreasingOrder(n);

  return 0;
}