#include<stdio.h>
#include<conio.h>
struct student 
{
    int roll;
    char name[50];
    float fee;
    int m[5];

};
struct student s[1];
int main()
{
    int i,j,total=0,c;
    float per=0;
    for(i=0;i<1;i++)
    {
         printf("enter the name \n ");
         scanf("%s",&s[i].name);
         printf("enter the roll \n ");
         scanf("%d",&s[i].roll);
         printf("enter the fee \n");
         scanf("%f",&s[i].fee);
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
                 printf("it's fail ");
              }
                             total=total+s[i].m[j];
                             per=total/5;
    }
            for(i=0;i<1;i++)
           {  
                 //  if(s[i].m[0]>29&&s[i].m[1]>29&&s[i].m[2]>29&&s[i].m[3]>29&&s[i].m[4]>29&&s[i].m[5]>29)
                 if(s[i].m[j]>29)
                   {
                         printf(" pass ");
                      }
              else  if  (per>90&&per<100 )
              {
                  
               printf(" \n first devision");
               } 
               
              else if( per>81 && per<90 )
             {
             printf(" \n second devision");
             }
              else if (per>=60 && per <80 )
             {
                printf(" \n third division ");
              }
              
               
            }
            
        }
                             printf(" \n it'total values %d  =",total);
                             printf("\n");
                             printf("it's  per %f ",per);    
        
    return 0;
}


