#include<stdio.h>
struct student // THIS  STUDENT IS BIG CONTAINER 
{
int roll;
char name[10];
float fee;
};
struct student s1[5]; // THIS S1 IS SMALLEST CONTAINER OF STUDENT
void main()
{
    int i;
    for(i=0;i<5;i++)
    {
    printf("it's student num..%d \n",i+1);
    printf("enter the roll");
    scanf("%d",&s1[i].roll);
    printf("enter the name");
    scanf("%s",&s1[i].name);
    printf("enter the fee");
    scanf("%f",&s1[i].fee);
    }
    for(i=0;i<5;i++)
    {
    printf("Roll no. = %d\n",s1[i].roll);
    printf("Name=%s",s1[i].name);
    printf("Fee = %f",s1[i].fee);
    }

   // printf("Enter 2nd Student details\n"); 
    //printf(" enter the roll");
    //scanf("%d",&s2.roll);
    //printf(" enter the name");
    //scanf("%s",&s2.name);
    //printf(" enter the fee");
    //scanf("%f",&s2.fee);
     //printf("Roll no. = %d\n",s2.roll);
    //printf("Name = %s\n",s2.name);
    //printf("Fee = %f\n",s2.fee);

}
