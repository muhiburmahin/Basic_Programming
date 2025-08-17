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

    bool isSorted = false;
    for(int i=1; i<n; i++)
    {
        if(arr[i] > arr[i-1])
        {
            isSorted = true;
        }
        else
        {
            break;
        }
    }

    if(isSorted == true)
    {
        cout << "Array is sorted in Ascending order" << endl;
    }
    else
    {
        cout << "Array is not sorted Ascending order" << endl;
    }


    return 0;
}
