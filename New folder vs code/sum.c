#include<stdio.h>
int  sum(int n){
    if (n==1)
    {
        return 1;
    }
    else{
        return (n+sum (n-1));
        
    }
    
}
void main(){
    int n,f;
    printf("\n Enter the that number where you want to run");
    scanf("%d",&n);
    f=sum(n);
    printf(" Sum is %d ",f);
    //getch();
}