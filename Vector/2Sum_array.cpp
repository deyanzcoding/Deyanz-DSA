// program to check either the target is present in the given array when we add any two numbers
    // [1, 2, 3, 9]         tar = 10 => 1+9 = 10 

#include <iostream>
#include <unordered_map>
using namespace std;

//O(n2);
// bool twoSum(int arr[], int n, int target) {
//     int sum = 0;
//     for(int i=0; i<n; i++) {
//         int first = arr[i];
//         for(int j=i+1; j<n; j++) {
//             int second = arr[j];
//             sum = first + second;
//             if(sum == target)   return true;
//         }
//     }
//     return false;
// }

//O(nlogn)
// bool twoSum(int arr[], int n, int target) {
//     int st = 0, end = n;
//     int sum = 0;

//    while(st < end) {
//        sum = arr[st] + arr[end];
//         if (sum == target) {
//             return true;
//         } else if(sum > target) {
//             end--;
//         } else {
//             st++;
//         }
//    } 
//    return false;
// }

//O(n)
vector<int> twoSum(vector<int> arr, int tar) {
    unordered_map<int, int> m;
    vector<int> ans;

    for(int i=0; i<arr.size(); i++){
        int first = arr[i];
        int second = tar - second;

        if(m.find(sec) != m.end) {
            ans.push_back(i);
            ans.push_back(m[sec]);
            break;
        }
    m[first] = i;
    }
    return ans;
}

int main() {
    int arr[] = {5, 2, 11, 7, 15};
    vector<int>[5]
    int n = 5;
    cout << twoSum(arr, n, 9);  //1 because 7+2
return 0;
}