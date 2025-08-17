#include<stdio.h>
int main()
{
   int row,col,n=5;
    for(row=1;row<=n;row++)
    {
        for(col=1;col<=n-row;col++)
        {
            printf(" ",col);
        }
        for(col=1;col<=n;col++)
        {

            printf("* ");
        }
        printf("\n");

    }

}
