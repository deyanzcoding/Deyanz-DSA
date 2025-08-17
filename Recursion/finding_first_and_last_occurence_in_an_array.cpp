// to find first and last occurence in an array

#include <iostream>
using namespace std;

int firstO(int arr[], int n, int i, int key) {
    //base case
    if(i == n) {    //if i == size of array(last ele)
        return -1;
    }

    if(arr[i] == key) {
        return i;
    }

    return firstO(arr, n, i+1, key);
}

int lastO(int arr[], int n, int i, int key) {
    //base-case
    if(i == n) {
        return -1;
    }

    int restArray = lastO(arr, n, i+1, key);
    if(restArray != -1) {
        return restArray;
    }

    if(arr[i] == key) {
        return i;
    }
    return -1;
}

int main() {
    int arr[] = {1, 2, 3, 2, 1, 2, 3};

    cout << firstO(arr, 7, 0, 2);

    cout << endl;
    cout << lastO(arr, 7, 0, 2);
  return 0;
}