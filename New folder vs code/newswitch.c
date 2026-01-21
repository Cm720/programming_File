#include<stdio.h>
#include<conio.h>
int main()
{
    int school;
     printf("enter the name of school=1 and college=2\n");
     scanf("%d",&school);
   switch(school)
{
   printf("detail of school");
 //  scanf("%d",&college);
    case 1:
    printf(" student name's Chanan mishra \n");
    printf(" his roll num.25\n");
    printf(" and his study now RDS COLLEGE AT MUZAFFARPUR\n");
    printf(" Thank you\n ");
    break;
    case 2:
    printf("detail of college");
    printf(" student name's Abhay kumar\n ");
    printf(" his roll num.13");
    printf(" and his study now RDS COLLEGE AT MUZAFFARPUR\n");
    printf(" Thank you \n");
    break;
    default:
    printf("no any found data please chooses your correct option \n");
    printf(" Thank you");
    break;
}
}