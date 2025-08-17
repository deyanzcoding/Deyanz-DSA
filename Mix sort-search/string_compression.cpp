// program to compress characters in an array
// [a a b b c c c] => [a 2 b 2 c 3]

#include <iostream>
#include <vector>
using namespace std;

int compress(vector<char> &chars)
{
    for() {
        
    }
    int n = chars.size();
    int idx = 0;
    cout << idx;
    for (int i = 0; i < n; i++)
    {
        char ch = chars[i];
        int count = 0;

        while (i < n && chars[i] == ch)
        {
            count++;
            i++;
        }

        if (count == 1)
        {
            chars[idx++] = ch;
        }
        else
        {
            chars[idx++] = ch;
            string str = to_string(count);

            for (char dig : str)
            {
                chars[idx++] = dig;
            }
        }
        i--;
    }
    chars.resize(idx);
    return idx;
}
int main()
{
    vector<char> chars = {'a', 'a', 'b', 'b', 'c', 'c', 'c'};

    cout << "After compression : " << compress(chars);
    return 0;
}