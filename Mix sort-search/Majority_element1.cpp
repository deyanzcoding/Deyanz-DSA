// program of majority element optimized. O(nlog(n)) 

#include <iostream>
#include <vector>
using namespace std;
int majorityEl(vector<int> &nums) {
    int n = nums.size();

    //sort
    sort(nums.begin(), nums.end());

    //freq count
    int freq = 1, ans = nums[0];
    for(int i=1; i<n; i++) {
        if(nums[i] == nums[i-1]) {
            freq++;
        } else {
            freq = 1;
            ans = nums[i];
        }

        if(freq > n/2) {
            return ans;
        }
    }
    
    return ans;
}

int main() {
    
    vector<int> nums = {1, 1, 2, 2, 2};
    cout << "Majority element in an vector is : " << majorityEl(nums);

return 0;
}