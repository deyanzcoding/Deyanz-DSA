// enter array size and query(to print specific ele)
// enter array elements
// now,
// in which array you want to print    |   and which element want.

#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;

void variableSizeArray(int q, int n, vector<vector<int>> arr) {
    for(int i=0; i<n; i++) {
        int k;
        cin >> k;       //enter each array size
        
        arr[i].resize(k);
        
        for(int j=0; j<k; j++) {
            cin >> arr[i][j];   //enter array elements
        }
    }
    
    //now reading query
    for(int i=0; i<q; i++) {
        int x, y;   //x->which array | y->which element in array
        cin >> x >> y;  
        
        cout << arr[x][y] << endl;
    }
}

int main() {
    int n, q;       //n-> no of array    |    q->no of querry to print
    cin >> n >> q;
    
    vector<vector<int>> arr(n);     //create vector of vector
    
    variableSizeArray(q, n, arr);
    
    return 0;
}
