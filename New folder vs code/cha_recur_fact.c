#include<stdio.h>
#include<conio.h>
int  main(){
    int n,n1;
    puts(" please put the number");
    scanf("%d",&n);
     n1 = fact(n);
    printf(" it's fact of ni %d",n1);
}
int fact(int n ){
    if(n==1){
        return 1;
    }
    else{
        return(n*fact(n-1));
        //printf(" %d",s);
         
    }
   
}