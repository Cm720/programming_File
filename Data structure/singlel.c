#include<stdio.h>
#include<malloc.h>
struct singlel
{
    int data;
    struct singlel *next;
}*start;
struct singlel *create_node(){
    struct singlel *y;
    y=(struct singlel*)malloc(sizeof(struct singlel));
    printf("\n Enter the num.. ");
    scanf("%d",&y->data);
    y->next =  NULL;
    return y;
}
struct singlel linked_list(){
    struct singlel *p,*l;
    p=create_node();
    if (start==NULL)
    {
        start=p;
    }
    else{
        l=start;
        while (l->next!=NULL)
        {
            l=l->next;
        }
        l->next=p;
        
    }
    
}
void Display(){
    struct singlel *temp;
    if (start==NULL)
    {
        printf(" there is no recode ");
    }
    else{
        temp=start;
        while (temp!=NULL)
        {
            printf("%d",temp->data);
            temp=temp->next;
        }
        
    }
    
}
void main(){
    int n;
    do
    {
        printf(" \n 1 create node: \n 2 Display : \n");

        printf("\n \n  Enter the your choice :");
        scanf("%d",&n);
        switch (n)
        {
        case 1:
        create_node();
        break;
        case 2:
        Display();
        break;
        
        default:
            break;
        }
    } while (n!=3);
    
}
