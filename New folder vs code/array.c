#include<stdio.h>
#include<conio.h>
void main()
{
    int  ar[2],i,sum=0;
   // printf("enter the any number");
    for(i=0;i<2;i++)
    {
        printf(" enter the only nu.. %d",i+1  );
        scanf("%d",&ar[i]);
    }
      for(i=0;i<=1;i++)
    {
        sum=sum+ar[i];
    }
    printf(" %d ",sum);
   
getch();
}