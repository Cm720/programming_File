#include<stdio.h>
#include<conio.h>
void main()
{
    int n,a[3],b[3],sum,i;
    do
    {
        scanf("%d",&n);
        for(i=0;i<3;i++)
        {
        scanf("%d",&a[i]);
        }
        for(i=0;i<3;i++)
        {
          sum+=a[i];
        }
         printf(" sum of the number %d  = \n",sum);
    } while (n!=1);
    
}
    void add()
{
    int a[3],b[3],sum; 
    printf(" enter the two number for add");
    scanf("%d%d",&a[3],&b[3]);
   
   
}
