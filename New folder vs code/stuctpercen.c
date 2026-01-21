#include<stdio.h>
#include<conio.h>
struct student
{
    int roll;
    char name[30];
    float fee;
    int m[5];
};
struct student s[3];
int main()
{
    int i,j;
    for(i=0;i<3;i++)
    {
    printf(" next step %d",i+1);
    printf(" please enter the his name");
    scanf("%s",&s[i].name);
    printf("please enter the his roll");
    scanf("%d",&s[i].roll);
    printf(" please enter the his fee");
    scanf("%f",&s[i].fee);
     printf(" enter the marks of maths = \n");
    printf(" enter the marks of engish = \n");
    printf(" enter the marks of physics = \n");
    printf(" enter the marks of chemistry = \n");
    printf(" enter the marks of biology = \n");
    for(j=0;j<5;j++)
    {
        scanf("%d",&s[i].m[j]);
    }
    }
    for(i=0;i<3;i++)
    {
        printf("%s",s[i].name);
        printf("%d",s[i].roll);
        printf("%f",s[i].fee);
        for(j=0;j<5;j++)
        {
            printf(" it's toall marks %d=",s[i].m[j]);
        }
    }
    return 0;
}
