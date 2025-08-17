#include<bits/stdc++.h>
using namespace std;
int binary(int a[],int n,int val)
 {
        int l=0;
     int r= n-1;

     while(l<=r)
        {
         int mid=(l+r)/2;
         if(a[mid]==val)
        {

               return mid;
               break;
           }
           else if(a[mid]>val)
           {
               r=mid-1;

           }
           else{
              l=mid+1;
           }

     }
     return -1;
 }
int main()
{
    int n;
    cin>>n;
    int a[n];
    for(int i=0; i<n;i++)
        {
          cin>>a[i];
        }
     int val;
     cin>>val;

     int result=binary(a,n,val);
     if(result==-1)
     {
         cout<<"Not found";

     }
     else{
        cout<<"The element is found at index :"<<result;

     }
}

