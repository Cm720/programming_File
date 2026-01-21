#include<stdio.h>
//#include<conio.h>
int add(int x[],int n)
{
    int i,s=0;
    for(i=0;i<=n;i++)
    {
       s=s+x[i];
    }
    return (s);
}
void main()
{
   int a[2],i;
    int c=0;
     printf(" enter the number ");
     for(i=0;i<=2;i++)
     {
        scanf("%d",&a[i]);
     }
        c= add(a,2);
     
     printf(" it's value of two number %d ",c);
}
