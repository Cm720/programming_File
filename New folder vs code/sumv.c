#include<stdio.h>
 void main(){

    int a=342,b,sum=0;
    int *ptr1,*ptr2;
    
    printf("  \n a=%d",a);
    printf(" \n please put the nuber.. for b \n");
    scanf("%d",&b);
    ptr1=&a;
    ptr2=&b;
    sum=*ptr1+*ptr2;
    printf(" %d is sum of two num..",sum);
    
 }