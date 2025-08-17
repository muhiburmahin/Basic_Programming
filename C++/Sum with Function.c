#include<stdio.h>
int SUM(int n)
{
 int i,sum;
 for(i=2;i<=n;i=i+2)
 {
     sum=sum+i;
     }
 return sum;
  }

 int main()
 {


  int num;
  printf("Enter a num :");
  scanf("%d",&num);
  printf("The sum of %d is %d",num,SUM(num));

  return 0;

 }

