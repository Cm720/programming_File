#include<stdio.h>
#include<malloc.h>
struct node
{
    int Roll;
    char Name[54];
    struct node *next;
    struct node *prev;
}*start;
struct node* create_node(){
    struct node *k;
    k=(struct node*)malloc(sizeof(struct node));
    printf(" \n Enter the Roll : ");
    scanf("%d",&k->Roll);
    printf(" \nEnter the Name :");
    scanf("%s",k->Name);
    k->next=NULL;
    k->prev=NULL;
    return (k);
}
void create_linklist(){
    struct node *k,*temp;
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
        k->prev=temp;
        temp->next=k;       
    }
    
}
 void display(){
    struct node *temp;
    if(start==NULL){
        printf("\n there is no record");
    }
    else{
        temp= start;
        while(temp!=NULL)
        {
            printf(" \n %d  \n %s",temp->Roll,temp->Name);
            temp=temp->next;

        }    
    }
   }
   void insert_first(){
    struct node *g;
    g=create_node();
    if (start==NULL)
    {
        start=g;
    }
    else{
        g->prev=NULL;
        g->next=start;
        start=g;

    }
    
   }
   void deletion(){
    struct node *i;
    if (start==NULL)
    {
        printf("\n there is no recode found");
    }
    else{
        i=start;
        start->next->prev=NULL;
        start=start->next;
        start->prev=NULL;
        free(i);
    }
    
   }
   void deletion_from_last(){
    struct node *k;
    if (start==NULL)
    {
        printf("\n there is no recode found");
    }
    else{
        k =start;
        while (k->next!=NULL)
        {
       
        k=k->next;
       
        }
         k->prev->next=NULL;
          
        free(k);
    }
    
   }
   void desired_number(){
     struct node *h,*l,*pre;
    int n,c=1;
    printf(" \n Enter the that number you are want the access \n \n ");
    scanf("%d",&n);

    if (start==NULL)
    {
        printf(" there is no record ");
    }
    else{
        if (n==1)
        {
        start->next->prev=h;
        h->next=start->next;
        h->prev=start;
        start->next=h;
        }
        else{
            l=start;
            while (c!=n)
            {
                
                l=l->next;
                c++;
            }
            h->next=l->next;
            l->prev=l;
            l->next=h;
        }
        
    }
    
   }
   
   void insertaftergiven_number(){
    struct node *h,*l,*pre;
    int n,c=1;
    printf(" \n Enter the that number you are want the access \n \n ");
    scanf("%d",&n);
    h=create_node();
    if (start==NULL)
    {
        start=h;
    }
    else{
        if (n==1)
        {
        start->next->prev=h;
        h->next=start->next;
        h->prev=start;
        start->next=h;
        }
        else{
            l=start;
            while (c!=n)
            {
                
                l=l->next;
                c++;
            }
            h->next=l->next;
            l->prev=l;
            l->next=h;
        }
        
    }
    
   }
   void insertbeforegiven_number(){
    struct node *h,*l,*pre;
    int n,c=1;
    printf(" \n Enter the that number you are want the access \n \n ");
    scanf("%d",&n);
    h=create_node();
    if (start==NULL)
    {
        start=h;
    }
    else{
        if (n==1)
        {
        start->prev=h;
        h->next=start;
        start=h;
        }
        else{
            l=start;
            while (c!=n)
            {
                
                l=l->next;
                c++;
            }
            h->next=l->next;
            l->prev=l;
            l->next=h;
        }
        
    }
    
   }
 
   void main(){
    int n;
       
    do
    {
          printf("  \n 1 for insert_linkedlist : \n 2 for display");
         printf(" \n 3 for exit the program \n 4 for insert_first() \n 5 for insert_given_number()  \n  6 :insertbeforegiven_number() \n 8: deletion_from_last() : \n 7 for delection from start()");
          
         printf("\n \n Please Enter the  follwing condiotion \n ");
         
         scanf("%d",&n);
        switch(n)
        {
        case 1: create_linklist();
        break;
        case 2: display();
        break;
        case 3: printf("Exit");
        break;
        case 4:
        insert_first();
        break;
        case 5:
        insertaftergiven_number();
        break;
        case 6:
         insertbeforegiven_number();
         break;
         case 7:
         deletion();
         break;
         case 8:
          deletion_from_last();
          break;
        default:printf("Wrong Input");
        break;
        }
    } while(n!=9);
}