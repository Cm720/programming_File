#include<stdio.h>
#include<conio.h>
void  main()
{
    int  a,b,c;
    printf(" enter the any number only a,b and c letter \n ");
    scanf("%d%d%d",&a,&b,&c);
    a=b;
    b=c;
    c=a;
    printf(" it's swap values a=%d b=%d c=%d ",a,b,c);
    getch();
}