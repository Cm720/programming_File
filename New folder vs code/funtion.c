#include<stdio.h>
#include<conio.h> 

void add()
{
    int a,b,sum; 
    printf(" enter the two number for add");
    scanf("%d%d",&a,&b);
    sum =a+b;
    printf(" sum of the number %d  = \n",sum);
}
void sub ()
{
    int a,b,sub;
    printf(" enter the two number  for sub ");
    scanf("%d%d",&a,&b);
    sub=a-b;
    printf(" sub of two number %d = \n ",sub);
}
void mul()
{
    int a,b,mul;
    printf(" enter the two number ");
    scanf("%d%d",&a,&b);
    mul=a*b;
    printf("multiplication of two number %d = \n",mul);
}
void main()
{
    int n,i;
    do
    {
        
    printf(" enter the number 1 for add \n");
    printf(" enter the number 2 for sub \n ");
    printf(" enter the numeber 3 for mul \n");
    printf(" press     F  O  R =   4 to exit \n");
    scanf("%d",&n);
    switch (n)
    {
        case 1:
        add();
        break;
        case 2:
        sub();
        break;
        case 3:
        mul();
        break;
    }
        
    }while(n!=4);
}

