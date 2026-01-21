#include<stdio.h>
#include<conio.h>
#include<math.h>
int  main()
{
    int l,b,h;
    float d;
     printf("enter the num.. l");
     scanf("%d",&l);
     printf("enter the num.. b");
     scanf("%d",&b);
     printf("enter the num..h");
     scanf("%d",&h);
     d= sqrt((l*l)+(b*b)+(h*h));
     printf(" %.4f is diagonal of cuboid" , d);
     
 return 0;   
}