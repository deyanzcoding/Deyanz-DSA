// to move all x characters from string to last
// "axxbdxcefxhix" => "abdcefhixxxxx"

#include <iostream>
using namespace std;

string moveToLast(string s) {
    //base-case
    if(s.length() == 0) {
        return "";
    }

    char ch = s[0];
    string ans = moveToLast(s.substr(1));
    
    if(ch == 'x') {
        return ans + ch;    //to add x at last
    }

    return ch + ans;
}

int main() {
    string str = "xaxbc";

    cout << moveToLast(str);
  return 0;
}