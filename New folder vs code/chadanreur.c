#include<stdio.h>
#include<conio.h>
int  main(){
    int n,n1;
    puts(" please put the number");
    scanf("%d",&n);
    n1=sum(n);
    printf(" it's sum of ni %d",n1);
}
int sum(int n ){
    int s=0;
    if(n==0){
        return 0;
    }
    else{
        return(n+sum(n-1));
        //printf(" %d",s);
         
    }
   
}