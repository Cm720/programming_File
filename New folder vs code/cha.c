#include<stdio.h>
#include<conio.h>
void main()
{
    int a,b,sum;
    printf("enter the number : ");
    scanf("%d%d",&a,&b);
    sum=a+b;
    printf(" Sum is %d \n",sum);
    int modular =  sum % 2;
    printf(" Modular is %d  \n",modular);

    getch();
}