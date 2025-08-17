// program to search 2D vector  

#include <iostream>
#include <vector>
using namespace std;

//search in row
bool searchInRow(vector<vector<int>> mat, int target, int row) {
        int n = mat[0].size();
        int st = 0, end = n-1;

        while(st <= end) {
            int mid = st + (end - st)/2;
            if(target == mat[row][mid]) {
                return true;
            } else if (target > mat[row][mid]) {
                st = mid + 1;
            } else {
                end = mid - 1;
            }
        }
        return false;
}

//search target
bool searchMatrix(vector<vector<int>> mat, int target) {
    int m = mat.size();     //rows
    int n = mat[0].size(); //cols   

    int startRow = 0, endRow = m-1;
    while(startRow <= endRow) {
        int midRow = startRow + (endRow - startRow)/2;

        //check for rows
        if(target >= mat[midRow][0] && target <= mat[startRow][n-1]) {
            //here if target find.
            return searchInRow(mat, target, midRow);
        } else if(target >= mat[midRow][n-1]) {
            //if target is > midRow
            startRow = midRow + 1;
        } else {
            //if target is < midRow
            endRow = midRow - 1;
        }
    }
    return false;
}

int main() {
    vector<vector<int>> mat = {{1,3,5,7}, {10,11,16,20}, {23,30,34,60}};

    cout << searchMatrix(mat, 35);
return 0;
}