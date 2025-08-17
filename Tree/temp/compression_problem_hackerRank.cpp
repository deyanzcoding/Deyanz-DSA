// compression problems
#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

string compressedString(string &s) {
    //new born string
    string compressed = "";
    int count = 1;
    
    for(int i=1; i<s.length(); i++) {
        if(s[i] == s[i - 1]) {
            count++;
        } else {
            compressed += string(1, s[i - 1]) + to_string(count);
            count = 1;
        }
    }
    
    //add the last group to compressed string
    compressed += string(1, s[s.length() - 1]) + to_string(count);
    
    return (compressed.length() > s.length()) ? s : compressed;
}

int main() {
    
    string s;
    cout << "Enter string : " << endl;
    cin >> s;

    cout << compressedString(s); 
    
    return 0;
}   