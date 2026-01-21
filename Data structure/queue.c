#include <stdio.h>
#define maxsize 5
struct queue
{
    int q4[5];
    int front; // yah delete karne ke liye kaam karta hai
    int rear;  // yah inert ke liye kaam karta hai
} q;
void insert(int x, struct queue *q)
{
    if (q->rear == 4) // agar yaha check ka rahe ki rear means ( jo inser kiye hai wo value full h gaya hai kyu ki size 5 liye hai )
    {
        printf("Queue is full");
    }
    else
    {
        if ((q->front == -1) || (q->front > q->rear)) // yaha pe front -1 means index chalta 0 se uske niche yakhe hue front ko mera value se niche yakhe hai
        {                                             // nahi to
            q->front = 0;                             // yaha pe sab se pahle dono  means (rear or front ) ko 0 kar diye pahle dono started se pahle 0 hi hoga n
            q->rear = 0;
            q->q4[q->rear] = x; // yaha pe inser ke liye batana hoga main me  ye line nahi samjh me aaye koi baat nahi  baad me bata dunga
        }
        else
        {
            q->rear = q->rear;  // yaha pe insert ke liye rear ko badhna hoga isaliye +1 kiye hai
            q->q4[q->rear] = x; // value pass karne ke liye
        }
    }
}
int delete(struct queue *q)
{
    int r;
    if (q->front == -1)
    {
        printf(" this is Empty ");
    }
    else
    {
        r = q->q4[q->front];     // yaha pe r ko value pass karne ke liye use kiye in main
        q->front = q->front + 1; // yaha pe delete ke liye front ko badhna hoga isaliye +1 kiye hai
        // q->q4[q->front]-1;
        //  q->q4[q->front]=r;
    }
    return r;
}
void display(struct queue *q)
{
    int temp = q->front; // yaha pe q->front ko temp me daal diye hai
    if (q->front == -1)
    {
        printf(" Queue is Empty");
    }
    else
    {
        while (temp <= q->rear) // yaha pe check kar rahe ki q->rear ke barabar hojyega to ye loop se baahar ho
                                //  jayega tab print kar dega  yaha pe last wala element ka print nahi kar pa raha tha kyu ki ak kam tak chal raha tha
        {
            printf("%d\n", q->q4[temp]);
            temp++;
        }
        //    if(temp==q->rear) // isaliye yaha pe temp ko equal ko barabar kar rahe hai
        //     {
        //         printf("%d\n",q->q4[temp]);
        //     }
    }
}
void main()
{
    int n, x, p;
    q.front = -1;

    do
    {
        printf("\n 1: press  for insert \n2: press for display\n3: press for delete");
        scanf("%d", &n);
        switch (n)
        {
        case 1:
            printf("Enter the value for");
            scanf("%d", &x); // yaha pe jo value ko inser karna hai isaliye scanf kar wa rahe hai
            insert(x, &q);   // yaha value aaya hai insert wale me se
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