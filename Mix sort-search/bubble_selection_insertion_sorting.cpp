// program to understand bubble sorting technique

#include <iostream>
using namespace std;
//bubble sorting algo
void bubbleSort(int arr[], int n)
{
    for (int i = 0; i<n-1; i++)
    {
        for (int j = 0; j < (n - i - 1); j++)
        {
            if (arr[j] > arr[j + 1])
                swap(arr[j], arr[j + 1]);
        }
    }
}
//selection sorting algo
void selectionSort(int arr[], int n) {
    for(int i=0; i<(n-1); i++) {
        int smallestIdx = i;
        for(int j=i+1; j<n; j++) {
            if(arr[j] < arr[smallestIdx]) {
                smallestIdx = j;
            }
        }

        swap(arr[i], arr[smallestIdx]);
    }
}
//insertion sorting algo
void insertionSort(int arr[], int n) {
    for(int i=1; i<n; i++) {
        int curr = arr[i];
        int prev = i-1;

        while(prev>=0 && arr[prev]>curr) {
            arr[prev+1] = arr[prev];
            prev--;
        }

        arr[prev+1] = curr;  //placing the current element in its correct position
    }
}
void printArray(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
}
    int main()
    {
        int n = 5;
        int arr[] = {1, 4, 3, 5, 2};

        //bubbleSort(arr, n);
        selectionSort(arr, n);
        // insertionSort(arr, n);
        printArray(arr, n);

        return 0;
    }