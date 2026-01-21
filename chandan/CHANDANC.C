#include<stdio.h>
#include<conio.h>
#include<math.h>
int  main()
{
  float amount,rate,time,ci,n,p,t,r;
  printf("enter the amount \n ");
  scanf("%f",&amount);
  printf(" Enter the rate \n ");
  scanf("%f",&rate);
  printf("\n Enter the number for time ");
  scanf("%f",&time);
  ci=amount * (pow((1 + rate /100),time)-1);
  //ci= p*pow ((1 +r/n),(n*t));
  printf(" %.5f is compound interest",ci);
  return 0;
}