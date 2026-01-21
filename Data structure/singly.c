#include<stdio.h>
#include<malloc.h>

struct node
{
    int data;
    struct node *next;
}*start;
 
struct node  *create_node(){
    struct node *newnode;
    newnode=(struct node*)malloc(sizeof(struct node));
    printf(" Enter the Data : ");
    scanf("%d",&(*newnode).data);
    (*newnode).next=NULL;
  return newnode;
} 
  void create_linked(){
    struct node *newnode;
    newnode=create_node();
    if (start==NULL)
    {
        start=newnode;
    }
    else{
       struct node *temp=start;
       while (temp->next != NULL)
       {
        temp=temp->next;
       }
       temp->next=newnode;
       
    }
  }
   void insert_from_last(){
    struct node *newnode;
    newnode = create_node();
    if (start==NULL)
    {
        start=newnode;
    }
    else{
          struct node *temp=start;
          while (temp->next != NULL)
          {
            temp=temp->next;
          }
          temp->next=newnode;
          newnode->next=NULL;
          
    }
    
   }
   void display(){
    struct node *temp;
    
    if (start==NULL)
    {
        printf(" No data found ");
    }
    else{
    temp=start;
    while (temp!=NULL)
    {
        printf(" %d ",temp->data);
        temp=temp->next;
    }

    }
    
   }
   
   int main(){
    int n;
   do
   {
     printf("\n 1 : press for create node \n 2 : for Display \n 3 for Exit this program\n 4: for insert from last :  ");
    scanf("%d",&n);
    switch (n)
    {
    case 1:
    create_linked();
    break;
    case 2:
    display();
    break;
    case 3:
    return 0;
    break;
    case 4:
    insert_from_last();
    break;
    default:
    printf(" Wrong input try After sometimes ");
        break;
    }
   } while (n!=5);
   

   }