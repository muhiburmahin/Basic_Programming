#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cout<<"Enter n:"<<endl;
    cin >> n;
      cout<<"Enter element of array :"<<endl;
    int a[n];

    for (int i = 0; i < n-1; i++)
    {
        cin >> a[i];
    }
    int ind;
    cout<<"Enter ind:"<<endl;
    cin>>ind;
    int value;
    cout<<"Enter value:"<<endl;
    cin>>value;


    for(int i=n-1 ;i>=ind;i--)
    {
        a[i]=a[i-1];
    }
    for(int i=0;i<n;i++)
    {
        if(a[i]==ind
    }
    a[ind]=value;
    for(int i=0;i<n;i++)
    {
        cout<<a[i]<<" ";
    } 
}



