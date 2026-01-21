#include<stdio.h>
#include<malloc.h>
struct student
{
    int number;
    char name[20];
    struct student*next;
    struct student*prev;
}*start;
 
 struct student* create_node(){
    struct student* newnode;
    newnode = (struct student*)malloc(sizeof(struct student));
    printf("Enter the number\n");
    scanf("%d",&newnode->number);
    printf("Enter the name\n");
    scanf("%s",newnode->name);
    newnode->next= NULL;
    newnode->prev= NULL;
    return newnode;
 }
  void  insert_first(){
   struct student *k,*y;
 k=create_node();
 if (start==NULL)
 {
   start=k;
 }
 else{
   k->next=start;
   k->prev=NULL;
 }
 }
  void  insert_end(){
   struct student *k,*y;
 k=create_node();
 if (start==NULL)
 {
   start=k;
 }
 else{
   y=start;
   while (y->next!=NULL)
   {
      y=y->next;
   }
 k=y->next;
 k->prev=y->prev->next;
 k->next=NULL;
   
  
 }
 }
    void display(){
      if (start==NULL)
      {
         printf(" here is no recode");
      }
      else {

          struct student *p ;
          p=start; //= create_node();
    printf("%d it's number\n",p->number);
    printf("%s it's number\n",p->name);
      }
      
    }
 
 int main(){
  // struct student *p=start;
   int n;
   do
   {
      printf(" \n 1 press for insert \n 2: press for Display \n 3: press for insert from end \n 4: press for Exit  ");
      scanf("%d",&n);
      switch (n)
      {
      case 1:
         insert_first();
         break;
         case 2:
         display();
      break;
      case 3:
      insert_end();
break;
      default:
         break;
      }
   } while (n!=4);
   
   // free(start);
    return 0;
 }