#include<stdio.h>
#include<string.h>
void main(){
    // starting from here;
    FILE *f2;
     int c;
     int sum=0,a,b;
     printf(" File handling");
      f2=fopen("sum_of_two_num.","w");
         while((c!=EOF))
     {
    printf("enter the any number a for sum");
    scanf("%d",&a);
    printf("enter the any number b for sum");
    scanf("%d",&b);
     sum=a+b;
     printf("%d it's sum of two num..",sum);
    
        putc(c,f2);
     }
     fclose(f2);
}