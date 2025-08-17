# include<stdio.h>
int main()
{
    float length,width,area;
    printf ("Enter length =");
    scanf("%f", &length);
    printf("\nEnter width=");
    scanf("%f",&width);
    area =length * width;
    printf("\nArea =%.2f\n",area);
}
