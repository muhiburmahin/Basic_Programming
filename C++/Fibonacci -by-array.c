#include<stdio.h>
int main()
{
    int num[12],i,n;
    int first=0,second=1,next;
    printf("How mani of siris :");
    scanf("%d",&n);
    for(i=0;i<=n-1;i++)
    {
        if(i<=1)
        {
            next=i;
        }
        else{
            next=first+second;
            first=second;
            second=next;

        }
         printf("%d ",next);
    }
}
