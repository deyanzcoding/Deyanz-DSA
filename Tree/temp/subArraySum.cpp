//sub_array_sum

#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;

    void subArraySum(int arr[], int n, int k) {
        for(int start = 0; start<n; start++) {
            int sum = 0;
            for(int end = start; end<n; end++) {
                sum += arr[end];
                
                if(sum == k) {
                    cout << "YES" << endl;
                    return;
                }
            }
        }
        cout << "NO" <<endl;
    }

int main() {
    
    int n, k;    //n is size_of_array, k is target_sum
    
    cin >> n >> k;
    
    int arr[n];
    for(int i=0; i<n; i++) {
        cin >> arr[i];
    }
    subArraySum(arr, n, k);
    
    return 0;
}
