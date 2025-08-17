#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;

    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    // step-1 : sort the array
    sort(arr, arr + n);

    int secondLargest = arr[n - 2];
    cout << secondLargest << endl;

    int secondSmallest = arr[1];
    cout << secondSmallest << endl;


    return 0;
}
