// linear search using vector..

#include <iostream>
#include <vector>
using namespace std;

class linearSearch
{
private:
    int num;

public:
    linearSearch()
    {
        cout << "Enter any number to search :: ";
        cin >> num;
    }

    int search(vector<int> &vec);
};

int main()
{
    linearSearch ll;
    vector<int> vec;

    vec = {20, 25, 30, 35, 40};

    cout << "The number is exist at " << ll.search(vec) << " position" << endl;

    return 0;
}

int linearSearch ::search(vector<int> &vec)
{
    int pos = 0;

    for (int i : vec)
    {
        if (num == i)
        {
            pos = vec.at(i);
            break;
        }
    }

    return pos;
}
