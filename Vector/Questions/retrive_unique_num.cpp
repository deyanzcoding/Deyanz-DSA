/*
    Given a non-empty array of integers nums, every element appears
    twice except for one. Find that single one.

    e.g:-
    INPUT : nums = [4, 1, 2, 1, 2];
    OUTPUT: 4
*/

#include<iostream>
#include<vector>
using namespace std;

class Solution {
    public:
    int singleNumber(vector<int> &nums) {
        int ans = 0;

        for (int i : nums) {
            ans = ans ^ i;          // ^ name is xor
        }

        return ans;
    }
};

int main() {
    Solution ss;
    
    vector<int> vec;
    vec = {4, 1, 2, 1, 2};
    
    cout << "The single number(unique) in vector is :: " << ss.singleNumber(vec);


    return 0;
}