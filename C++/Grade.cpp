#include<iostream>
#include<conio.h>
using namespace std;
int main()
{
    int mark;
    cout<<"Enter Mark :";
    cin>>mark;
    if(mark>100)
    {
        cout<<"invalid";
    }
    else if(mark>=80)
    {
        cout<<"A+";
    }else if(mark>=700)
    {
        cout<<"A";
    }else if(mark>=60)
    {
        cout<<"A-";
    }else if(mark>=500)
    {
        cout<<"B";
    }else if(mark>=40)
    {
        cout<<"C";
    }else if(mark>=33)
    {
        cout<<"D";
    }else
    {
        cout<<"f";
    }
}
