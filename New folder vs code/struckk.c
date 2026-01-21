#include<stdio.h>
#include<string.h>
struct Chandan
{
int roll;
char name[10];
float fee;
};
struct Chandan  s1;
void main()
{
    for(int i=0; i<2; i++){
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
    }
}