// permutation in recursion

#include <iostream>
#include <vector>
using namespace std;

// helper function to retrive permutations
void getPerms(vector<int> &nums, int idx, vector<vector<int>> &ans) {
  if (idx == nums.size()) {
    ans.push_back({nums});
    return;
  }

  for (int i = idx; i < nums.size(); i++) {
    swap(nums[idx], nums[i]);  // idx place => ith element choice
    getPerms(nums, idx + 1, ans);

    swap(nums[idx], nums[i]);  // backtracking
  }
}

vector<vector<int>> permute(vector<int> &nums) {
  vector<vector<int>> ans;
  getPerms(nums, 0, ans);
  return ans;
}

int main() {
  vector<int> nums = {1, 2, 3};
  vector<vector<int>> permutations = permute(nums);

  // print all permutations
  for (auto perm : permutations) {
    for (int num : perm) {
      cout << num << " ";
    }
    cout << endl;
  }


  return 0;
}