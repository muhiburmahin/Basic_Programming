#include<bits/stdc++.h>
using namespace std;
void sum(int num)
{
    for(int i=1;i<=num;i++)
    {
        if(i!=1)
        {
            cout<<" ";
        }
      cout<<i;
    }
}



int main()
{
    int n;
    cin>>n;
    sum(n);

}

