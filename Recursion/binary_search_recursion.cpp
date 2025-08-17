#include <iostream>
#include <vector>
using namespace std;

// helper
int binSearch(vector<int> arr, int tar, int st, int end) {
  if (st <= end) {
    int mid = st + (end - st) / 2;

    if (arr[mid] == tar) {
      return mid;
    } else if (arr[mid] <= tar) {
      return binSearch(arr, tar, mid + 1, end);
    } else {
      return binSearch(arr, tar, st, mid - 1);
    }
  }
  return -1;
}

int search(vector<int> arr, int tar) {
  return binSearch(arr, tar, 0, arr.size() - 1);
}

int main() {
  vector<int> vec = {1, 2, 3, 4, 5};

  cout << search(vec, 5);
  return 0;
}