// program to calculate 2d vector 

#include <vector>
#include <iostream>
using namespace std;

int main() {
    vector<vector<int>> vec = {{1,2,3}, {1,2,3,4,5}, {1,2,3}};

    for(int i=0; i<vec.size(); i++) {   //rows= vec.size()
        for(int j=0; j<vec[i].size(); j++) {    //col = vec[i].size()
            cout << vec[i][j] << " " ;
        }
        cout << endl;
    }

return 0;
}