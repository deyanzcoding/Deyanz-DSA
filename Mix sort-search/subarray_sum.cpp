// sub-array sum  

#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;

//optimal method    O(n)
int subarraySum(vector<int> arr, int tar) {
    int n = arr.size();
    int count = 0; 
    vector<int> prefixSum(n, 0);

    prefixSum[0] = arr[0];
    for(int i=1; i<n; i++) {
        prefixSum[i] = prefixSum[i-1] + arr[i];
    }

    unordered_map<int, int> m;    //PS, preq
    for(int j=0; j<n; j++) {
        if(prefixSum[j] == tar) count++;
    
        int val = prefixSum[j] - tar;
        if(m.find(val) != m.end()) {
            count += m[val];
        }

        if(m.find(prefixSum[j]) == m.end()) {
            m[prefixSum[j]] = 0;
        }
        m[prefixSum[j]]++;
    }
    
    return count;
}

// brute force method   O(n2)
// int subarraySum(vector<int> nums, int tar) {
//     int n = nums.size();
//     int count = 0;

//     for(int i=0; i<n; i++) {    //starting point
//         int sum = 0;
//         for(int j=i; j<n; j++) {      //ending point
//             sum += nums[j];
//             if(sum == tar) count++;
//         }
//     }
//     return count;
// }

int main() {
    vector<int> nums = {9, 4, 20, 3, 10, 5};

    cout << subarraySum(nums, 33);
return 0;
}