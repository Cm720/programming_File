#include<stdio.h>
#include<conio.h>
int sum(int a, int b){
   // int s=0;
//s=a+b;
    return (a+b);
}
int sub(int j,int p){
    int h=0;
    h=j-p;
    return h;
}
int  main(){
    // take varible
    int x,y,c,v;
    // message on display
    printf(" put the number for a and b \n");
    // take input from user
    scanf("%d%d",&x,&y);
     c= sum(x,y);
    printf(" %d is sum of number\n",c);
    v=sub(x,y);
    printf(" %d is sub of two number\n",v); 
}