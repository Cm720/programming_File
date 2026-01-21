#include<stdio.h>
#include<conio.h>
struct student 
{
    int roll;
    char name[50];
    float fee;
    int m[5];

};
struct student s[3];
int main()
{
    int i,j,total=0;
    float per;
    for(i=0;i<1;i++)
    {
         printf("enter the name \n ");
         scanf("%s",&s[i].name);
         printf("enter the roll \n ");
         scanf("%d",&s[i].roll);
         printf("enter the fee \n");
         scanf("%f",&s[i].fee);
         printf("enter the marks of maths \n");
         printf("enter the marks of english \n");
         printf(" enter the marks of physics \n");
         printf("enter the marks of chemistry \n");
         printf("enter the marks of biology \n");
         for(j=0;j<5;j++)
         {
            scanf("%d",&s[i].m[j]);
           
         }
        
    }
    
    for(i=0;i<1;i++)
    {
        printf("it's name %s \n=",s[i].name);
        printf("it's roll %d \n=",s[i].roll);
        printf("it's fee %f \n=",s[i].fee);
        for(j=0;j<5;j++)
        {
            printf("it's  all subject %d \t=",s[i].m[j]);
            if(s[i].m[j]<30)
             {
                 printf("it's fail");
             }
                             total=total+s[i].m[j];
                             per=total/5;
        }
          
    }
                             printf("it'total values %d \n =",total);
                             printf("it's  per %f ",per);    
        for(i=0;i<1;i++)
        {
          if(s[i].m[0]>29&&s[i].m[1]>29&&s[i].m[2]>29&&s[i].m[3]>29&&s[i].m[4]>29&&s[i].m[5]>29)
           {
           
                  if(per>90 && per<80)
                {
                    printf("first division");
                }
           }
                 else   if(per>80 && per<60)
                    {
                        printf("second division");
                    }
                    else   if(per>60 && per<29)
                        {
                            printf(" pass ");
                        }
        }
    return 0;
}


