#include<stdio.h>
struct circular
{
    int rear,front;
    int ar[5];
}q;
int  insert(struct circular *q, int x){
    if ((q->front==0 && q->rear==4) || (q->front==q->rear+1))    {
        
        printf(" Queue is full");
    }
    else{
        if (q->front==-1)
        {
            q->front=0;
            q->rear=0;
            q->ar[q->rear]=x;
        }
        else{
            q->rear=(q->rear+1) % 5;
            q->ar[q->rear]=x;
        }
        
    }
    
}
 void display(struct circular *q){
       int i,j,k;
       if (q->front==-1)
       {
        printf(" This is empty");
       }
       else{
        
       //  while (temp<=q->rear)
     if(q->front<=q->rear)
      {
         for(i=q->front; i<=q->rear;i++)
    {
      printf("%d\n",q->ar[i]);
        }
      }
      else{
      
    for(j=q->front; j<=4; j++)
    {
        printf("%d\n",q->ar[j]);
    }
    for ( k = 0; k <=q->rear; k++)
    {
         printf("%d\n",q->ar[k]);
    }
    
        
      }
       }

       
}
 void delete(struct circular *q){
     int r;
    if (q->front==-1)
    {
        printf(" this is Empty");
    }
    else{
        r =q->ar[q->front];
        if(q->rear==q->front)
        {
          q->front=-1;
          q->rear=-1;
        }
        else{

        q->front=(q->front+1)%5;
        }
       
        
    }
    return r;
    

 }
void main(){    int n,x;
    q.front=-1;
   
    do
    {
         printf("1: press for inser\n 2: press for display\n  3: press for exit \n 3 : press for delete");
    scanf("%d",&n);
        switch (n)
        {
            case 1:
        printf("Enter the value for");
        scanf("%d",&x);
        insert(&q,x);
         break;
         case 2:
         display(&q);
         break;
         case 3:
         delete(&q);
         break;
        }
        
    } while(n!=4);
}