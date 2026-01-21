#include<stdio.h>
#include<conio.h>
void main()
{
    int math, english, chemistry, hindi, physics,total=0,roll;
    float per;
    char name [8];
    printf(" enter the name of student \n ");
    scanf("%s",&name);
    printf(" enter the roll of student \n");
    scanf("%d",&roll);
    printf("enter  marks of the english \n");
scanf("%d",&math);
printf("enter the marks of hindi \n");
scanf("%d",&english);
printf("enter the marks of math \n");
scanf("%d",&physics);
printf("enter the marks of physics \n");
scanf("%d",&chemistry);
printf("enter the marks of chemistry \n");
scanf("%d",&hindi);
total =math+english+physics+chemistry+hindi;
per=total/5;
   printf(" \n enter the total marks =%d",total);
   printf(" \n it's percentage =%f",per);           
   
       if (per>70&&per<80)
       {
                    printf(" \n it's third division  ");
            
           if (per>80&&per<90)
            {
                     printf(" it's 2nd division \n");
                
                    if (per>90&&per<100)
                    {
                     printf(" it's 1st division \n");
                       }
             } 
        }
             
  
    getch();
}