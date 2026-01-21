#include<stdio.h>
#include<conio.h>
#include<math.h>
void main()
{
    int si,p,r,t;
    printf(" enter the principle values \n");
    scanf("%d",&p);
    printf(" enter the rate \n");
    scanf("%d",&r);
    printf(" enter the time it's only for months \n");
    scanf("%d",&t);
    si=(p*r*t)/100;
    printf(" \n it's value of simple intrest =%d",si);
    getch();
}