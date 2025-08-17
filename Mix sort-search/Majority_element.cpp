// program to find majority element(basis of frequencys) from an vector 

#include <iostream>
#include <vector>
using namespace std;

int majorityEl(vector<int> &nums) {
    int n = nums.size();

    for(int val : nums) {
        int freq = 0;

        for(int el : nums) {
            if(el == val) {
                freq++;
            }
        }
        if(freq > n/2) {
            return val;
        }
    }
    return -1;
}
int main() {
    
    vector<int> nums = {1, 2, 2, 1, 1};
    cout << "Majority element in an vector is : " << majorityEl(nums);

return 0;
}