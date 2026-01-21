#include<stdio.h>
#include<malloc.h>
struct great
{
    int n,i;
    struct great *next;
}*start;

struct great *primenum(){
    struct great *y;
    y=(struct great *) malloc(sizeof(struct great));
    printf(" Enter the number :\n ");
    scanf("%d",&y->n);
    for ( y->i= 0; y->i< y->n; y->i++)
    {
         if (y->i % 2==0)
    {
        printf("\n %d is Even number",y->i);
    }
    else
    {
        printf("\n %d is Odd number ", y->i);
    }
    y->next=NULL;
    }
    
    
    return (y);
}
void main(){
    primenum();
    getchar();
}