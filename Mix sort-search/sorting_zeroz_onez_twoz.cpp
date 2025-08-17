// program to sorting 0's, 1's, 2's 

#include <iostream>
#include <vector>
using namespace std;
// 2nd method
void sortColors(vector<int> nums) {
    int n = nums.size();
    int low = 0, mid = 0, high = n-1;

    while(mid <= high) {
        if(nums[mid] == 0) {
            swap(nums[low], nums[mid]);
            mid++; low++;
        } else if(nums[mid] == 1) {
            mid++;
        } else {    //2
            swap(nums[high], nums[mid]);
            high--;
        }
    }
    for(int i=0; i<n; i++)
        cout << nums[i] << " ";
}

//1st method
// void sortColors(vector<int> nums) {
//     int n = nums.size();
//     int count0 = 0;
//     int count1 = 0;
//     int count2 = 0;

//     //O(n)
//     for(int i=0; i<n; i++) {
//         if(nums[i] == 0)    count0++;
//         else if(nums[i] == 1) count1++;
//         else count2++;
//     }
//     int idx = 0;

//     //O(n)
//     for(int i=0; i<count0; i++) {
//         nums[idx++] = 0;
//     }
//     for(int i=0; i<count1; i++) {
//         nums[idx++] = 1;
//     }
//     for(int i=0; i<count2; i++) {
//         nums[idx++] = 2;
//     }

//     //printing after sorting
//     for(int i=0; i<n; i++) {
//         cout << nums[i] << " ";
//     }
// }

int main() {
    vector<int> nums = {0, 0, 1, 2, 0, 2, 1, 0, 1};

    sortColors(nums);
return 0;
}