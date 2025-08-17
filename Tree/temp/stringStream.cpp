/*A function called parseInts that:
Takes a single string input.
Splits the string into separate integers.
Stores each number in a vector<int>.
Returns that vector.*/

#include <iostream>
#include <vector>
#include <sstream>
using namespace std;

vector<int> parseInts(string str) {
    vector<int> result;
    stringstream ss(str);
    int number;
    char comma;

    while (ss >> number) {
        result.push_back(number);
        ss >> comma; // to skip the comma
    }

    return result;
}

int main() {
    string input;
    cin >> input;

    vector<int> numbers = parseInts(input);

    for (int num : numbers) {
        cout << num << endl;
    }

    return 0;
}
