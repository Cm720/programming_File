#include<stdio.h>
#include<conio.h>
int main(){
    int a,b;
    printf(" Enter the number a for hcf \n");
     scanf("%d",&a);
     printf(" ENTER THE number b for hcf \n");
     scanf("%d",&b);
     for(int i=  a>b?a:b;  i<=a*b; i--){
        if((a%i==0 )&&( b%i==0)){
            printf(" %d = it's hcf  ",i);
            break;
        }
     }
     return 0;
}