// replace pi with 3.14.
// "pippppiiiipi" = 3.14ppp3.14iii3.14

#include <iostream>
using namespace std;

void replacePi(string s) {
  // base-case
  if (s.length() == 0) {
    return;
  }

  if (s[0] == 'p' && s[1] == 'i') {
    cout << "3.14";
    replacePi(s.substr(2));
  } else {
    cout << s[0];
    replacePi(s.substr(1));
  }
}

int main() {
  replacePi("pippppiiiipi");

  cout << endl;
  return 0;
}