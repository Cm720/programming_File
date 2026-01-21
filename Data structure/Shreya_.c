#include <stdio.h>
#include <malloc.h>
struct student
{
    int roll;
    char name[15];
    struct student *next;
}*start;

struct student *create_node()
{
    struct student *newnode;
    newnode=(struct student *)malloc(sizeof(struct student));
    printf("enter roll no:");
    scanf("%d",&newnode->roll);
    printf("enter name");
    scanf("%s",newnode->name);
    newnode->next=NULL;
    return(newnode);
}

void create_linkedlist()
{
    struct student *y, *temp;
    y=create_node();
    if(start==NULL)
    {
        start=y;
    }
    else
    {
        temp=start;
        while(temp->next!=NULL)
        {
            temp=temp->next;
        }
        temp->next=y;
    }
}

void display()
{
    struct student *temp;
    if(start==NULL)
    {
        printf("there is no record\n");
    }
    else
    {
        temp=start;
        while(temp!=NULL)
        {
            printf("roll %d\n name %s\n",temp->roll, temp->name);
            temp=temp->next;
        }
    }
}

void insert_first()
{
    struct student *l;
    l=create_node();
    if(start==NULL)
    {
        start=l;
    }
    else{
        l->next=start;
        start=l;
    }
}



void insert_file()
{
    struct student *newnode;
    newnode=create_node();
    if(start==NULL)
    {
        start=newnode;
        
    }
    else{
        newnode->next=start;
        start=newnode;
    }
}


void insertadd()
{
    struct student *f,*temp,*prev;
    int n,c=1;
    f=create_node();
    printf("enter your choice node number");
    scanf("%d",&n);
    if(start==NULL)
    {
        start=f;
    }
    else{
        if(n==1)
        {
            insert_first();
        }
        else
        {
            temp=start;
            while(c!=n)
            {
                prev=temp;
                temp=temp->next;
                c++;
            }
            f->next=prev->next;
            prev->next=f;
        }
    }
}

int main()
{
    int n;
    do
    {
        printf("press 1 to create linked list\n");
        printf("press 2 to display\n");
        printf("press 3 to insertadd()\n");
        printf("press 4 to insert_file()\n");
        printf("press 5 to exit\n");
        scanf("%d",&n);
        switch(n)
        {
            case 1:
            create_linkedlist();
            break;
            case 2:
            display();
            break;
            case 3:
            insertadd();
            break;
            case 4:
            insert_file();
            break;
        }
       }   while(n!=5);
   
}