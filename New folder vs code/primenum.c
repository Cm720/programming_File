#include<stdio.h>
#include<conio.h>
void main()
{
    int i,n,c=0,c1=0,prime,j,b;
    printf(" enter the any num..");
    scanf("%d",&n);
    prime =1;
    for(i=2; i<n;i++)
    {
          
                     if (n % i ==0)
                   {
                        prime =0;
                     //    printf("\n prime number %d ",i);
                       //    break;
                   }
             }
     if (prime)
    {
        printf(" it's prime  number %d ",i);
        c1++;
    }
    else
    {
        printf(" it's composite number %d ",i);
        c++;
    }
    
    
   // }
    
    
    getch();
}