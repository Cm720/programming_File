#include<stdio.h>
#include<conio.h>
void main()
{
    int ar[4],i,sum=0;
    for(i=0;i<4;i++)
    {
        printf("enter the any number%d\n",i+1);
        scanf("%d",&ar[i]);
    }
    for(i=0;i<4;i++)
    {
        printf("%d",ar[i]);
    }
    if(i%1/3==0)
    for(i=0;i<4;i++)
    {
        printf("it's prime number%d\n ",ar[i]);
    }
    else
    for(i=0;i<4;i++)
    {
        printf(" it's composite number%d\n",ar[i]);
    }
    for(i=0;i<4;i++)
{
    sum=sum+ar[i];
    printf(" it's totall sum %d",sum);
    printf("\n");
}
    
}
