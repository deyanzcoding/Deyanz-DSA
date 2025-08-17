// single element in sorted array
// arr = [1, 1, 2, 3, 3, 4, 4];
// single element is 2 

#include <iostream>
#include <vector>
using namespace std;

//[1]- TC-O(n)
int singleElement(vector<int> arr) {
    for (int i = 0; i < arr.size(); i++)
    {
        if(arr[i] != arr[i-1] && arr[i] != arr[i+1])
            return i;
    }
    return -1;
}


int main() {
    vector<int> arr = {1, 1, 2, 3, 3, 4, 4};
    cout << singleElement(arr);

return 0;
}