#include<stdio.h>
#include<conio.h>
void main()
{
    int i,j,table,n;
    printf("enter the table\n");
    scanf("%d",&n);
    for(i=2;i<=n;i++)
    {
      for(j=1;j<10;j++)
      {
        table=i*j;
        printf("it's table=%d\t",table);
      }
    }
    getch();
}