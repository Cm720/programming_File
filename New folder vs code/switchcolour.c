#include<stdio.h>
#include<conio.h>
int  main()
{
  int c;
  printf(" hey please give me num.. ");
  scanf("%d",&c);
  switch (c)
  {
    case 1:
    printf(" today's monday ");
    break;
    case 2:
    printf(" today's tuesday");
    break;
    case 3:
    printf(" today's wednesday");
    break;
    case 4:
    printf(" today's thursday");
    break;
    case 5:
    printf(" today's friday");
    break;
    case 6:
    printf(" today's saturday");
    break;
    case 7:
    printf(" today's sunday");
    break;
    default:
    printf(" no any found data please chooses your correct option");
    break;
  }
  return 0;

}