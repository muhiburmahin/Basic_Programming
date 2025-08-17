#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cout<<"Enter n :";
    cin>>n;
    int a[n];
    cout<<"Enter the element of array :";
    for(int i=0;i<n-1;i++)
    {
        cin>>a[i];
    }
    int value;
    cout<<"Enter value :";
    cin>>value;
    for(int i=n-1;i>=0;i--)
    {
        a[i+1]=a[i];
    }
    a[0]=value;
    for(int i=0;i<n;i++)
    {
        cout<<a[i]<<" ";
    }


}
