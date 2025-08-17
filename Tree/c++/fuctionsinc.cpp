#include <iostream>
using namespace std;

// Function to add two numbers
int add(int a, int b) {
    return a + b;
}

// Function to subtract two numbers
int subtract(int a, int b) {
    return a - b;
}

// Function to multiply two numbers
int multiply(int a, int b) {
    return a * b;
}

// Function to divide two numbers
double divide(int a, int b) {
    if (b == 0) {
        throw runtime_error("Cannot divide by zero!");
    }
    return static_cast<double>(a) / b;
}

int main() {
    try {
        int num1 = 10;
        int num2 = 0;

        cout << "Addition: " << add(num1, num2) << endl;
        cout << "Subtraction: " << subtract(num1, num2) << endl;
        cout << "Multiplication: " << multiply(num1, num2) << endl;
        cout << "Division: " << divide(num1, num2) << endl;
    } catch (const exception& e) {
        cerr << "Error: " << e.what() << endl;
    }

    return 0;
}
