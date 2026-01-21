#include<stdio.h>
#include<malloc.h>
#include<string.h>
struct string_linkedlist
{
    char str1[50],str2[30];
     struct string_linkedlist *next;
}*start;
struct string_linkedlist *create(){
    struct string_linkedlist *p;
    p=(struct string_linkedlist *)malloc(sizeof(struct string_linkedlist));
  puts("\n Enter the Name : ");
  gets(p->str1);
  puts("\n Enter the second name : ");
  gets(p->str2);
  p->next=NULL;
  return p;
  
}
void display(){
    struct string_linkedlist *temp;
    if (start==NULL)
    {
        puts(" there is no record found");
    }
    else{
        temp=start;
        while (temp!=NULL)
        {
            printf(" \n %s \n %s ",temp->str1,temp->str2);
            temp=temp->next;
        }
        
    }
    
}
void main(){
    int n;
    puts(" \n 1 : for create \n 2 : for Display \n 3 : for exit");
    gets(n);
    switch (n)
    {

        do
        {
             case 1:
        create();
        break;
        case 2:
         display();
         break;
         case 3:
         exit(0);
         break;;

    
    default:
        break;
    
        } while (n!=4);
    }   
   
}
