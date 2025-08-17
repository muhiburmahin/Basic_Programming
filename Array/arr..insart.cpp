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
    int value;
    cout<<"Enter value:"<<endl;
    cin>>value;


    a[n-1]=value;


    cout<<"After insart:"<<endl;
     for (int i =0; i < n; i++)
    {
        cout<<a[i]<<" ";
    }



}
