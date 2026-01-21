#include<stdio.h>
#include<string.h>
void main(){
    char str1[45],str2[35];
    puts("PLEASE PUT THE NAME");
    gets(str1);
    puts("PLEASE PUT THE NAME");
    gets(str2);
 int a= strcmp(str1, str2);
    printf("%d",a);
}