#include <stdio.h>
#define maxsize 5
struct queue
{
    int q4[5];
    int front;
    int rear;
};
struct queue q;
void insert(int x, struct queue *q)
{
    if (q->rear == 4)
    {
        printf("Queue is full");
    }
    else
    {
        if ((q->front == -1) || (q->front > q->rear))
        {
            q->front = 0;
            q->rear = 0;
            q->q4[q->rear] = x;
        }
        else
        {
            q->rear = q->rear + 1;
            q->q4[q->rear] = x;
        }
    }
}
int delete(struct queue *q)
{
    int r;
    if (q->front == -1)
    {
        printf(" this is Empty");
    }
    else
    {
        r = q->q4[q->front];
        q->front = q->front + 1;
        // q->q4[q->front]-1;
        //  q->q4[q->front]=r;
    }
    return r;
}
void display(struct queue *q)
{
    int temp = q->front;
    if (q->front == -1)
    {
        printf(" Queue is Empty");
    }
    else
    {
        while (temp <= q->rear)
        {
            printf("%d\n", q->q4[temp]);
            temp++;
        }
        // if(temp==q->rear)
        // {
        //     printf("%d\n",q->q4[temp]);
        // }
    }
}
void main()
{
    int n, x, p;
    q.front = -1;

    do
    {
        printf("1: for press\n 2: press for display\n  3: press for delete");
        scanf("%d", &n);
        switch (n)
        {
        case 1:
            printf("Enter the value for");
            scanf("%d", &x);
            insert(x, &q);
            break;
        case 2:
            display(&q);
            break;
        case 3:
            p = delete (&q);
            printf("%d  is delete number \n ", p);
            break;

        default:
            break;
        }

    } while (n != 4);
}