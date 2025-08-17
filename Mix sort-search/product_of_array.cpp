/* Product of array except self:
    let suppose : arr[5] = {1, 2, 3, 4} => {24, 12, 8, 6}
    mul all elemnt in arr and skip self at each iteration
*/

#include <iostream>
#include <vector>
using namespace std;

vector<int> proExceptSelf(vector<int> &nums) {
    int n = nums.size();
    vector<int> ans(n, 1);

    for(int i=0; i<n; i++) {
        int prod = 1;
        for(int j=0; j<n; j++) {
            if(i != j) {
                prod *= nums[j];
            }
        }
        ans[i] = prod;
    }
    return ans;
}

int main() {
    vector<int> nums = {1, 2, 3, 4};

     proExceptSelf(nums);

    for(int val : nums) {
        cout << val << " ";
    }
    
return 0;
}