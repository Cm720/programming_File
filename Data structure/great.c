#include<stdio.h>
#include<malloc.h>
struct great
{
    int a,b;
    struct great *next;
}*start;

struct great *greatest(){
    struct great *y;
    y=(struct great *) malloc(sizeof(struct great));
    printf(" Enter the number :\n ");
    scanf("%d",&y->a);
    printf(" Enter the number :\n");
    scanf("%d",&y->b);
    if (y->a > y->b)
    {
        printf(" %d is greatest number",y->a);
    }
    else
    {
        printf(" %d is greatest number ", y->b);
    }
    y->next=NULL;
    return (y);
    
}
void main(){
    greatest();
    getchar();
}