// program to reverse words not character 

#include <iostream>
#include <algorithm>
using namespace std;
string reverseWords(string s) {
    int n = s.length();
    string ans = " ";

    reverse(s.begin(), s.end());

    for(int i=0; i<s.length(); i++) {
        string word = "";   //just like int a = 0
        while(i < n && s[i] != ' ') {
            word += s[i];
            i++;
         }

  reverse (word.begin(), word.end());
        if(word.length() > 0) {
             ans += " " + word;
        }
    }
    return ans.substr(1); 
} 
int main() {
    string str = "Hello World";

    cout << "After words reverse : " << reverseWords(str);


return 0;
}