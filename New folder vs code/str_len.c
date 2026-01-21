#include<stdio.h>
#include<string.h>
void main(){
    char str1[45],str2[35];
    puts(" PLEASE PUT THE NAME");
    gets(str1);
    puts(" PLEASE PUT THE NAME");
    gets(str2);
   int a = strlen(str1);
   printf(" %d",a);
   int b =strlen(str2);
   printf("%d",b);
   //puts(str1);
}