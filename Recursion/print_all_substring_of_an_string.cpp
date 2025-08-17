// printing all substrings of a string

#include <iostream>
using namespace std;

void subStrings(string s, string ans) {
  // base-case
  if (s.length() == 0) {
    cout << ans << endl;
    return;
  }

  // recursive-case
  char ch = s[0];
  string ros = s.substr(1);     //rest_of_string

  subStrings(ros, ans);
  subStrings(ros, ans + ch);
}

int main() {
  subStrings("ABC", "");  


  cout << endl;
  return 0;
}