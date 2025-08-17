#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cout<<"Enter n :";
    cin>>n;
    int a[n];
    cout<<"Enter the element of array :";
    for(int i=0;i<n;i++)
    {
        cin>>a[i];

    }
    int value;
    cout<<"Enter value :";
    cin>>value;
    for(int i=0;i<n;i++)
    {
        if(a[i]==value)
        {
            cout<<"Element is found"<<endl;
            cout<<"Position ="<<i+1;
            break;
        }
    }

}


