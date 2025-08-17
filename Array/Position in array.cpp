#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,num,i;
    cin>>n;
    int a[n];
    for(i=0;i<n;i++)
    {
        cin>>num;
        if(num<=10)
        {
            cout<<"A["<<i<<"] = "<<num<<endl;
        }
    }
}
