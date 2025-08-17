// program to find target in 2D vector 

#include <iostream>
#include <vector>
using namespace std;

bool searchMatrix(vector<vector<int>> mat, int target) {
    int m = mat.size();
    int n = mat[0].size();

    int r = 0, c = n-1;
    while(r<n && c>=0) {
        if(target == mat[r][c]) {
            return true;
        } else if (target <= mat[r][c]) {
            c--;
        } else {
            r++;
        }
    }
    return false;
}

int main() {
    vector<vector<int>> mat = {{1,5,9,13}, {2,6,10,14}, {3,7,11,15}, {4,8,12,16}};

    cout << searchMatrix(mat, 70);
return 0;
}