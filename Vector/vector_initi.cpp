#include <iostream>
#include <vector>
using namespace std;
int main() {
    
  /*   vector<int> vec;
    vec = {1, 2, 3};    //initialize
    cout << vec[0] << endl;
    cout << vec[1] << endl;
    cout << vec[2] << endl;    
 */

//2nd method::
    vector<int> vec(3, 0);
/*     cout << "vec[0] = " << vec[0] << endl;
    cout << "vec[1] = " << vec[1] << endl;
    cout << "vec[2] = " << vec[2] << endl; */

    //we can do above in best way like (for-each loop)
    for (int i : vec) {
        cout << i << endl;
        //here i is not index | it is value of vector name vec.
    }


    return 0;
}