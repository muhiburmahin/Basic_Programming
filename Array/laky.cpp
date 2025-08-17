
#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int a[n];
    for(int i=0; i<n;i++)
    {
        cin>>a[i];
    }
    int mi=a[0],num=0;
    for(int i=0; i<=n;i++)
    {
        if(mi>a[i])
        {
            mi=a[i];
        }
    }

   for(int i=0; i<=n;i++)
    {
        if(mi==a[i])
        {
           num=num+1;

        }
    }

   if(num%2==0)
    {
        cout<<"Unlucky";
     }
    else{
      cout<<"Lucky";
    }

}
