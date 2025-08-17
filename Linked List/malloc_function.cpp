// malloc function is use to allocate memory dynamically(run-time)

#include <iostream>
using namespace std;

int main()
{
    int n, *ptr;
    cout << "How many elements : ";
    cin >> n;

    ptr = (int *)malloc(n * sizeof(int));

    cout << "Enter elements : " << endl;
    for (int i = 0; i < n; i++)
    {
        cin >> *(ptr + i);
    }

    cout << "You entered : " << endl;
    for (int i = 0; i < n; i++)
    {
        cout << *(ptr + i) << " ";
    }

    return 0;
}