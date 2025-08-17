// program t0 check either the given word is palindrom or not.

#include <iostream>
#include <algorithm>
using namespace std;
bool isAlphaNum(char ch)
{
    if ((ch >= '0' && ch <= '9') ||
        (tolower(ch) >= 'a' && tolower(ch) <= 'z'))
    {
        return true;
    }
    return false;
}
bool isPalindrom(string str)
{
    // [method-1]
    // string temp = str;
    // reverse(str.begin(), str.end());
    // if(str == temp) {
    //     return true;
    // } else {
    //     return false;
    // }

    // [method-2]
    int st = 0, end = str.length() - 1;
    while (st < end)
    {
        if (isAlphaNum(!str[st]))
        {
            st++;
            continue;
        }
        if (isAlphaNum(!str[end]))
        {
            end--;
            continue;
        }
        if (tolower(str[st]) != tolower(str[end]))
        {
            return false;
        }
        st++; end--;
    }
    return true;
}

int main()
{
    string str = "racecar";
    // string str = "notYourType";
    cout << "isPalindrom : " << isPalindrom(str);

    return 0;
}