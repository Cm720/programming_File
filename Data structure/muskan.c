#include <stdio.h>
#define max 5
struct queue
{
    int qu[max];
    int front;
    int rear;
} q;
void insert(struct queue *q, int x)
{
    if (q->rear == max - 1)
    {
        printf("queue is empty\n");
    }
    else
    {
        if ((q->front == -1) || (q->front > q->rear))
        {
            q->front = 0;
            q->rear = 0;
        }
        else
        {
            q->rear++;
        }
        q->qu[q->rear] = x;
    }
}
void display(struct queue *q)
{
    int temp = q->front;
    if (q->front == max - 1)
    {
        printf("queue is empty\n");
    }
    else
    {
        while (temp != q->rear)
        {
            printf("%d\n", q->qu[temp]);
            temp++;
        }
        if (temp == q->rear)
        {
            printf("%d\n", q->qu[temp]);
        }
    }
}
int delete(struct queue *q)
{
    int temp = q->front;
    if (q->front == max - 1)
    {
        printf("queue is empty\n");
    }
    else
    {
        temp = q->qu[q->front];
        q->front = q->front + 1;
    }
    return temp;
}
int main()
{
    int n, x, r;
    q.front = -1;
    do
    {
        printf("\n1: inserting\n");
        printf("  2: display\n");
        printf("  3: deleting\n");
        printf("  4: exit\n");
        scanf("%d", &n);
        switch (n)
        {
        case 1:
            printf("enter the value to be inserted\n");
            scanf("%d", &x);
            insert(&q, x);
            break;
        case 2:
            display(&q);
            break;
        case 3:
            r = delete (&q);
            printf("%d", r);
            break;
        }
    } while (n != 4);
    return 0;
}