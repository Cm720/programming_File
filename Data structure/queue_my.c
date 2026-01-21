#include<stdio.h>
#define maxsize 5
int data[maxsize];
int front=-1,rear=-1;
int main(){
    int n,item;
   
   do
   {
     printf("\n 1 : for insert the Data \n 2 : for delete Data \n 3 : for Display \n 4 for Exit ");
    printf("\n  Enter the following case  \n ");
    scanf("%d",&n);
     switch (n)
    {
    case 1:
   if (front==maxsize-1)
   {
    printf(" Equueue is full ");
   }
   else{
     printf(" Enter the value  : ");
    scanf("%d",&item);
    if (front==-1 || front > rear)
    {
        front=0;
        rear=0;
    }
    else{
        rear++;
    }
    data[rear]=item;
    printf(" %d item is inserted ",data[rear]);
    
   }
    break;
    case 2:
      if (front==-1)
      {
        printf(" Empty Data ");
      }
      else{
        item=data[front];
        if (front == rear)
        {
            front=rear=-1;
        }
        else{
            front++;
        }
        printf(" %d this item is deleted ",front);
        
      }
      
    break; 
    case 3:
    if (front==-1)
    {
        printf(" All Data is Empty ");
    }
    else{
        for (int  i = front; i <= rear; i++)
        {
            printf("\n  %d is contained the data ",data[i]);
        }
        printf(" \n ");
    }
    
    break;
    case 4:
    return 0;
    default:
    printf(" please Enter the Correct input ");
        break;
    }
   } while (n!=5);
}