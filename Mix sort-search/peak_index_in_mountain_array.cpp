/*  peak index inn mountain array
arr = [0, 3, 8, 9, 5, 2]
here 9 is the peak element after them the element is assending or decending order.
*/

#include <iostream>
#include <vector>
using namespace std;

int peakIndex(vector<int> arr)
{
    int st = 0, end = arr.size();

    while (st <= end)
    {
        int mid = st + (end - st) / 2;

        if (arr[mid-1] < arr[mid] && arr[mid + 1] < arr[mid])
            return mid;
        else if (arr[mid - 1] < arr[mid])
            st = mid + 1;
        else
            end = mid - 1;
    }
    return -1;
}

int main()
{
    vector<int> arr = {0, 3, 8, 9, 5, 2};
    cout << peakIndex(arr);

    return 0;
}