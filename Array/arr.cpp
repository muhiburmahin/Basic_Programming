#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;

    cin >> n;

    int a[n];

    for (int i = 0; i < n-1; i++)
    {
        cin >> a[i];
    }
    int ind;

    cin>>ind;
    int value;

    cin>>value;


    for(int i=n-1 ;i>=ind;i--)
    {
        a[i+1]=a[i];
    }
    a[ind]=value;
    for(int i=0;i<n;i++)
    {
        cout<<a[i]<<" ";
    } 
}




