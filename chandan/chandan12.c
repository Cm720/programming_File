#include<stdio.h>

void main()
{
    int a, b, c ;
    printf("enter the number");
    scanf("%d", &a);
    printf("enter the num..");
    scanf("%d", &b);
    printf("enter the num..");
    scanf("%d",&c);
    if((a>b)&&(a>c))
    {
    printf("a is long");
    }
    else if(b>c && b>a)
    {
        printf("b is long");

    }
    else if(c>b && c>a){
        printf(" c is long");
    }
    }
    
