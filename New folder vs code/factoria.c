#include<stdio.h>
int  fact(int n){
    if (n==1)
    {
        return 1;
    }
    else{
        return n * fact (n-1);
    }
    
}
void main(){
    int n,f;
    printf("\n Enter the that number where you want to run");
    scanf("%d",&n);
    f=fact(n);
    printf(" Factorial is %d ",f);
    getch();
}