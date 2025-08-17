#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main()
{
    int i,n,min=1e5,index=0;
    cin>>n;
    int a[n];
    for(i=0;i<n;i++)
    {
        cin>>a[i];
        if(a[i]<min)
        {
            min=a[i];
            index=i+1;
        }
    }

  cout<< min<<" "<<index<<endl;

}
