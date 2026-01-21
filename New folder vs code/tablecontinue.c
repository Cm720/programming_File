#include<stdio.h>
#include<conio.h>
void main()
{
    int table,i,n,j;
    printf("Enter the  number for table\n");
    scanf("%d",&n);
    printf(" it's table \n ");
    for(i=2;i<=n;i++)
    {
        for(j=1;j<10;j++)
        {
        if (i==3||i==5||i==6)
        {
           continue;
        }
        table=j*i;
     printf(" %d * %d = %d \t ",i,j,table);
    // printf("\n");
        }
    }
    getch();
}
