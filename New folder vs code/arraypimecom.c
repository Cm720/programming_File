#include<stdio.h>
#include<conio.h>
int  main()
{
    int  number[5],k,i,j,n,c,primecount = 0,compositecount = 0;
    for(i=1;i<5;i++){
    printf(" enter the  number 1 to 5 %d ",i+1);
    scanf("%d",  &number[i]);
    }
         //input loop
          for(i  = 2;  i <= 5;  i++) {
             int isPrime = 1;
                  for(j =  2;  j  < i;   j++){
                      if ( i % j == 0)
                    {
                      isPrime = 0;
                     break;
                    }
                }
          if(isPrime){
        printf("\n prime number %d ",number[i]);
        primecount++;
        }
        else{
        printf("\n  composite number %d ",number[i]);
        compositecount++;
        }
      }
                printf("\n   Summary:  ");
      printf("\n Prime numbers found: = %d ", primecount); 
    printf(" \n Composite numbers found:  = %d", compositecount);
    
    getch();
}