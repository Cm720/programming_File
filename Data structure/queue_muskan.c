#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node *next;
};
struct node *front;
struct node *rear;
void *create_node_queue(int x){
    struct node  *newnode;
    newnode=(struct node*)malloc(sizeof(struct node));
    newnode->data=x;
    newnode->next=NULL;
    if (front==0 && rear==0)
    {
        front=rear=newnode;
    }
    else{
        rear->next=newnode;
        rear=newnode;
    }
    
}
int  insert(int x ){
  
        if ((front==-1)||(front > rear))  // yaha pe front -1 means index chalta 0 se uske niche yakhe hue front ko mera value se niche yakhe hai
        {                                         // nahi to 
            front=0;  // yaha pe sab se pahle dono  means (rear or front ) ko 0 kar diye pahle dono started se pahle 0 hi hoga n
            rear=0;
              // yaha pe inser ke liye batana hoga main me  ye line nahi samjh me aaye koi baat nahi  baad me bata dunga
        }
        else{
            rear=rear; // yaha pe insert ke liye rear ko badhna hoga isaliye +1 kiye hai
            rear=create_node_queue;;  //value pass karne ke liye
        }
        
    
    
}
void display(){
    struct node *temp;
    if (front==0 && rear==0)
    {
        printf(" Queue is Empty");
    }
    else{
        temp=rear;
        while (temp<=rear)
        {
            printf("%d is Data ",temp->data);
            temp=temp->next;
        }
        
    }
    
}
void main(){
    int n,x,p;
    front=-1;
   
    do
    {
         printf("\n 1: press  for value in create node \n2: press for display\n3: press for delete");
    scanf("%d",&n);
        switch (n)
        {
        case 1:
        printf("Enter the value for");
        scanf("%d",&x); // yaha pe jo value ko inser karna hai isaliye scanf kar wa rahe hai
        insert(x);  // yaha value aaya hai insert wale me se 
         break;
        case 2:
        display(x);
        break;
        // case 3:
        // p=delete(&q);
        // printf("%d  is delete number \n ",p);
        // break;
        
        default:
            break;
        }
        
    } while(n!=4);
}
