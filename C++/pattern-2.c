#include<stdio.h>
int main()
{
   int row,col,n=9;

   for(row=n; row>=1;row=row-2)
   {
       for(col=1;col<=n-row;col++)
        {
            printf(" ",col);
        }
      for(col=1;col<=row;col++)
         {
           printf("%c ",col+64);

         }

    printf("\n");


   }



}
