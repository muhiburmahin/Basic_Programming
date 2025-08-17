#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;

    int arr[n];
    for (int i = 1; i < n; i++)
    {
        cin >> arr[i];
    }

    int sum1 = n*(n+1)/2;

    int sum2 = 0;
    for(int i=1; i<n; i++)
    {
        sum2 += arr[i];
    }
    int missingNumber = sum1 - sum2;
    cout << missingNumber << endl;


    return 0;
}
