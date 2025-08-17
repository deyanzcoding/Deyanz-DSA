// Demonstration of vector terminologies.

#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int> vec1 = {1, 2, 3, 4, 5};
    vector<int> vec2(vec1);

    //printing vector
    // for (int val : vec2)
    // {
    //     cout << val << " ";
    // }

    //[erase ftn()]
    // vec1.erase(vec1.begin());     //to erase 1st element from the vector
    // vec1.erase(vec1.begin() + 2); //to erase 3st element from the vector
    cout << endl;
    // for (int val : vec1)
    // {
    //     cout << val << " ";
    // }

    //[two remove startIDX to endIDX]
    // vec1.erase((vec1.begin()+1), vec1.begin()+3);
    // for (int val : vec1)
    // {
    //     cout << val << " ";
    // }

    // [insert ftn()]
    // vec1.insert((vec1.begin() + 1), 100);
    // for (int val : vec1)
    //     {
    //         cout << val << " ";
    //     }

    //[clear ftn()]
    // vec1.clear();
    // for (int val : vec1)
    // {
    //     cout << val << " ";
    // }

    // //[empty ftn()]
    // cout << "isEmpty : " << vec1.empty();

    //[vector iterators]
    // cout << "vec1.begin : " << *(vec1.begin()) << endl;
    // cout << "vec1.end : " << *(vec1.end()) << endl;
    
    //farward loop
    // vector<int>::iterator it;
    // for(it = vec1.begin(); it != vec1.end(); it++) {
    //     cout << *(it) << endl;
    // } // 1 2 3 4 5

    //backward loop
    // vector<int>::reverse_iterator it;
    // for(it = vec1.rbegin(); it != vec1.rend(); it++) {
    for(auto it = vec1.rbegin(); it != vec1.rend(); it++) {  //we can also
        cout << *(it) << " ";
    }  // 5 4 3 2 1
        return 0;
}