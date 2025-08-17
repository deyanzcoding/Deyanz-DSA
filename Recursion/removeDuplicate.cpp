// remove duplicate elements from any string
// like : "aaabbbcddd" => "abcd"

#include <iostream>
using namespace std;

string removeDup(string s) {
  if (s.length() == 0) {
    return "";
  }

  char ch = s[0];
  string ans = removeDup(s.substr(1));

  if (ch == ans[0]) {
    return ans;
  }

  return (ch + ans);
}

int main() {
  cout << removeDup("aaabbbcddd");
  return 0;
}