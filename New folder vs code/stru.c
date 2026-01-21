#include<stdio.h>
struct Chandan
{
int roll;
char name[10];
float fee;
};
struct Chandan  s1,s2;
void main()
{
 printf("enter the roll");
    scanf("%d",&s1.roll);
    printf("enter the name");
    scanf("%s",s1.name);
    printf("enter the fee");
    scanf("%f",&s1.fee);
    printf("it's detail of 1 st student \n");
     printf("Roll no. = %d\n",s1.roll);
    printf("Name = %s\n",s1.name);
    printf("Fee = %f\n",s1.fee);
    printf("Enter 2nd Student details\n"); 
    printf(" enter the roll");
    scanf("%d",&s2.roll);
    printf(" enter the name");
    scanf("%s",&s2.name);
    printf(" enter the fee");
    scanf("%f",&s2.fee);
    printf("it's detail of 2 nd student \n ");
    printf("Roll no. = %d\n",s2.roll);
    printf("Name = %s\n",s2.name);
    printf("Fee = %f\n",s2.fee);
}