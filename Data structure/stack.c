#include<stdio.h>
#include<conio.h>
//#include<malloc.h>
#define maxsize 5
struct stack
{
    int top;
    int ar[5];
}s;

void push(int x, struct stack *p){
    if (p->top==maxsize-1)
    {
        printf(" Stack overflow ");
    }
    else{
        p->ar[++p->top]=x;   // यहाँ पे एक impotant x jo value hai ye pass ho raha hai isaliye righ side me value ko rakhe hai 
    }
    printf("%d item is inserted , ",x);

}
void pop(struct stack *s){
    int x;
    if (s->top==-1)         
    {
        printf(" Value is not created ");
    }
    else{
       x= s->ar[(s->top)--];                  // yaha pe x jo hai righ se left ke sode pass  kar rahe hai 
        printf(" %d Value is deleted:  ",x);
    }
    printf("\n your element is deleted by successfuly");
}
void display(struct stack *s){
    int i;
if (s->top==-1)
{
    printf(" No any one data is created  ");
}
else{
    for (i=s->top; i>=0; i--)
    {
        printf(" %d is value ",s->ar[i]);
    }
    
}

}
void  main(){
   s.top=-1;
   int n,item;
   do
   {
    printf("\n 1 : for push \n 2 : for pop \n 3 : for display \n 4 : for Exit ");
    scanf("%d",&n);
    switch (n)
    {
    case 1:
    printf(" Enter the that number who you want to put ");
    scanf("%d",&item);
    push(item,&s);
        break;
        case 2:
        pop(&s);
        break;
        case 3:
        display(&s);
        break;
    default:
    printf(" \n this input is not valied \n please Enter the correct number");
        break;
    }
   } while (n!=4);
   
}