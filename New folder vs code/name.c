#include<stdio.h>
#include<conio.h>
void main(){
    char name[10],middle_name[20],last_name[10];
    printf(" Enter the name fist name\n ");
    scanf("%s",&name);
    printf(" enter the middle name \n");
    scanf("%s",&middle_name);
    printf(" enter the last name \n");
    scanf("%s",&last_name);
    printf(" it's name of person = %s %s %s ",name,middle_name,last_name);
}