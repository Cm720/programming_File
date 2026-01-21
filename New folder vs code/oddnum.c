#include<stdio.h>
#include<conio.h>
void main()
{
    int i,n,t=0,t1=0;
    // this message is for display
    printf(" enter the  any number \n" );
    scanf("%d",&n);

        for(i=1; i<n; i++){

          // this condition is used for Even 
           if(i % 2==0){

          printf(" it's Even number =%d \n",i);
          t++;
        }
          else{

             printf(" it's Odd number =%d \t",i);
             t1++;
           }
}
  getch();
}