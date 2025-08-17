// all about list
// vector comparison with list
#include <iostream>
#include <list>
#include <vector>
using namespace std;

int main()
{
    list<int> l;

    l.push_back(1);    //add 1 from end
    l.emplace_back(2); //similer to push_back

    l.push_front(3); //add 3 to begin
    l.push_front(5);

    l.pop_back();
    l.pop_front();

    for (int val : l)
    {
        cout << val << " ";
    }

    cout << endl;

    return 0;
}

// vector comparison with vector
//  vector<int> vec;
//     vec.push_back(1);    //add 1 from end
//     vec.emplace_back(2); //similer to push_back
//     // vec.push_front(3); // error
//     // vec.push_front(5);   //error
