#include<stdio.h>

void main()
{
    int a,b,c,i;
    printf(" enter the any number ");
    scanf(" %d%d%d",&a,&b,&c);
    for(i=b;i<=a*b*c;i++)
    {
        if(i%a == 0   &&   i%b == 0 && i%c == 0)
        {
            printf(" %d is lcm");
            
        }
        
    }
      
}