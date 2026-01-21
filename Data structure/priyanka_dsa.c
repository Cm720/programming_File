#include<stdio.h>
#include<malloc.h>
struct node
{
    int data;
    struct node *next;
    struct node *prev;
}*start;
struct node *create_node()
{
    struct node *y;
    y=(struct node*)malloc(sizeof(struct node));
    printf("enter the number for data \n ");
    scanf("%d",&y->data);
    y->next=NULL;
    y->prev=NULL;
    return y;
}
void create_linked_list()
{
    struct node *k, *temp;
    k=create_node();
    if (start==NULL)
    {
        start=k;
    }
    else{
  temp=start;
  while (temp->next!=NULL)
  {
temp=temp->next;
    }
    temp->next=k;
    
}
}
void deletion(){
    struct node *k;
    if (start==NULL)
    {
        printf(" \n There is no recod ");
    }
    else{
        k=start;
      start=  start->next;
      k->next=NULL;
      k->prev=NULL;
        
        free(k);
    // start->prev=NULL;      // yah hai last ke do node ke delete karne ke liye
    // start->next->prev=NULL;
    // start->next->next->prev=NULL;
    // start->next->next->next=NULL;

    }
}

void display()
{
    struct node *temp;
    if (start==NULL)
    {
        printf("There is no record");
    }
    else
    {
        temp=start;
        while (temp!=NULL)
        {
            printf("%d",temp->data);
            temp=temp->next;
            
        }
        
    }
    
}
void main()
{
    int n;
    do{
    printf("\n 1:for linked_list  \n 2: for display \n 3: for exit the program \n 4: for deletion() \n \n");
    printf(" choose the menu : ");
       
       scanf("%d",&n);
       switch (n)
       {
       case 1:
        create_linked_list();
        break;
       case 2:
       display();
       break;
       case 3:
       exit(0);
       break;
       case 4:
       deletion();
       break;
       default:
       printf(" so sorry your input is not correct");
        break;
       }
    }while(n!=5);
    }