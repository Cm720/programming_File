#include<stdio.h>
#include<malloc.h>
struct node
{
    int data;
    struct node *next;
}*start;
struct node *create_node(){
 struct node *newnode;
 newnode=(struct node*)malloc(sizeof(struct node));
 printf(" Enter the data : ");
 scanf("%d",&newnode->data);
 newnode->next=NULL;
 return newnode;
}
void insert(){
        struct node *newnode,*temp;
        newnode=create_node();
         if (start==NULL)
         {
            start=newnode;
         }
         else{
            start->next=newnode;
         }
}
 void display(){
  struct node *temp;
            if (start==NULL)
            {
                printf(" Empty node ");
            }
            else{
                temp=start;
                while (temp!=NULL)
                {
                printf(" %d ",temp->data);
                }
                
            }
 }
int main(){
    int n;
    do
    {
        printf(" 1: for create node \n 2: for display");
        scanf("%d",&n);
        switch (n)
        {
        case 1:
        insert();
            break;
            case 2:
          display();
          break;
        default:
            break;
        }
    } while (n!=3);
    
}
