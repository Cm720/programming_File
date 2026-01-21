#include<stdio.h>
#include<conio.h>
void main()
{
    int  ar[2],i,sum=0;
    printf(" enter the number\n ");
    for(i=0;i<2;i++)
    {
        scanf("%d",&ar[i]);
    }
    for(i=0;i<2;i++)
    {
        sum=sum+ar[i];
    }
    for(i=0;i<1;i++)
    {
      printf(" total sum=%d\n",sum);
    }
    getch();
}