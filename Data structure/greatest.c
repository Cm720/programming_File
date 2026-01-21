#include <stdio.h>
#include <malloc.h>
struct greatest
{
   int a, b;
   struct greatest *next;
} *start;

struct greatest *create_num()
{
   struct greatest *p;
   p = (struct greatest *)malloc(sizeof(struct greatest));
   printf(" \nEnter the a number for a ");
   scanf("%d", &p->a);
   printf(" \nEnter the a number for b");
   scanf("%d", &p->b);
   p->next = NULL;
   return (p);
}

void main()
{
   int n;
   printf(" \nEnter the 1 number for *create_num() ");
   printf("\n Enter the 2 number for dislay ");
   printf("\n Enter the 3 number for create_num  ");
   printf(" \n Enter the 4 number for exit\n ");

   do
   {
      scanf("%d", n);
      switch (n)
      {
      case 1:
         *create_num();
         break;
      case 3:
         create_num();
         break;
      case 2:
         display();
         break;
      default:
         printf(" \n wrong input कृप्या सही इनपुट दे ");
      }

   } while (n != 4);
}
