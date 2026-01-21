#include <stdio.h>
#include <malloc.h>
struct student
{
    int roll;
    char name[50];
    struct student *next;
} *start; // यहाँ पे ग्लोबल डिक्लेरेशन  है
struct student *create_node()
{
    struct student *newnode;
    newnode = (struct student *)malloc(sizeof(struct student));
    printf("\n Enter the Roll : ");
    scanf("%d", &newnode->roll);
    printf("\n Enter the name : ");
    scanf("%s", newnode->name);
    newnode->next = NULL;
    return (newnode);
}
void create_linkedlist()
{
    struct student *newnode, *temp;
    newnode = create_node();
    if (start == NULL)
    {
        start = newnode;
    }
    else
    {
        temp = start;

        // newnode->next=start;                 //  this step is used when you want to insert data before starting
        while (temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = newnode;
    }
    // start=newnode;
}
void insert_linkedlist()
{
    struct student *p;
    p = create_node();
    if (start == NULL)
    {
        start = p;
    }
    else
    {
        p->next = start;
    }
    start = p;
    printf(" %d Roll no. And Name %s  are inserted \n", p->roll, p->name);
}
void deletion()
{
    struct student *d;
    if (start == NULL)
    {
        printf(" \n there is no record");
    }

    else
    {
        d = start;
        start = start->next;
        d->next = NULL;
        free(d);
    }
}
void dele_fir()
{
    struct student *ptr;
    if (start == NULL)
    {
        printf("linked list is empty");
    }
    else
    {
        ptr = start;
        // if (start->next==NULL)
        // {
        //     start=NULL;
        // }
        // else{
        start = start->next;
        ptr->next = NULL;
        free(ptr);
        printf(" this input is satisfied");
    }
}
// }
void deletion_from_last()
{
    struct student *ptr, *prev;

    if (start == NULL)
    {
        printf(" linked list is empty");
    }
    else
    {
        ptr = start;
        while (ptr->next != NULL)
        {
            prev = ptr;
            ptr = ptr->next; // yaha pe doubt hai sir se poochna hai
        }
        prev->next = NULL;
        free(ptr);
    }
}
void mid_del()
{
    struct student *k, *h;
    int c = 1, n;
    printf("enter nodenumber which is to be deleted : ");
    scanf("%d", &n);
    if (n == 1)
    {
        dele_fir();
    }
    else
    {
        k = start;
        while (c != n)
        {
            h = k;
            k = k->next;
            c++;
        }

        if (k->next == NULL)
        {
            deletion_from_last();
        }

        h->next = k->next;
    }
    free(k);
}
void add_node()
{
    struct student *newnode, *loc, *pre;
    int n, c = 1;
    newnode = create_node();
    printf(" \n Enter the that number which you can access the node to before node : ");
    scanf("%d", &n);
    // if(start==NULL){
    // start = y;
    // }
    // else{
    //     if(n==1){
    //         insert_linkedlist();
    //     }
    //     else{
    //         loc=start;
    //         while (c!=n)
    //         {
    //             pre=loc;
    //             loc=loc->next;
    //             c++;

    //         }
    //          y->next=pre->next;
    //          pre->next=y;
    //     }
    // }
    if (start == NULL)
    {
        start = newnode;
    }
    else
    {
        if (n == 1)
        {
            insert_linkedlist();
        }
        else
        {
            loc = start;
            while (c != n)
            {

                loc = loc->next;
                c++;
            }
            newnode->next = loc->next;
            loc->next = newnode;
        }
    }
}
// void deletion_any(){
//     struct student *g,*m,*b;
//     int v,s=1;
//     g=deletetion();
//     printf(" Enter the that number which you can delete the node to before node \n");
//     scanf("%d",&v);
//     if (start==NULL)
//     {
//        // g=start;
//         printf(" there is no record");
//     }
//     else{
//         if(g==1){
//             deletetion();
//         }
//         else{
//         m=start;
//         m->next=NULL;
//         while (s!=v)
//         {
//             b=m;
//             b->next=NULL;
//             s++;
//         }
//         }

//     }

//}
void insert_last()
{
    struct student *h, *pre;
    h = create_node();
    if (start == NULL)
    {
        start = h;
    }
    else
    {
        pre = start;
        while (pre->next != NULL)
        {
            pre = pre->next;
        }
        pre->next = h;
        h->next = NULL;
    }
}
void circular()
{
    struct student *y, *temp, *pre;
    int n, c = 1;
    printf(" \n Enter the that number which you can access the node to before node : ");
    scanf("%d", &n);

    temp = start;
    while (temp->roll != n)
    {
        temp = temp->next;
    }
    start->roll = temp->next->roll;
    // start=start->next;
    temp->next->roll = start->roll;
    // temp->next=temp->next->next;
    //  start=start->next;
}
// void circular(){
//       struct student  *y, *temp, *pre;
//     int n,c=1;
//     printf(" \n Enter the that number which you can access the node to before node : ");
//     scanf("%d",&n);

//             temp=start;
//            while (temp!=)
//            {
//             /* code */
//            }

//         }

void count_node()
{
    struct student *temp;
    int count = 0;
    if (start == NULL)
    {
        printf(" Node is Empty");
    }
    else
    {
        temp = start;
        while (temp != NULL)
        {
            temp = temp->next;
            count = count + 1;
        }
        printf(" %d is total node ", count);
    }
}
void seaching_node()
{
    struct student *temp;
    int key;
    if (start == NULL)
    {
        printf(" Empty Data ");
        return;
    }
    temp = start;
    printf(" Enter the Roll num.. : ");
    scanf("%d", &key);
    while (temp != NULL)
    {
        if (temp->roll == key)
        {
            printf(" %d Roll is Found ", key);
            return;
        }
        temp = temp->next;
    }
    printf(" %d Roll is not found  ", key);
}

void display()
{
    struct student *temp;
    if (start == NULL)
    {
        printf("\n there is no record");
    }
    else
    {
        temp = start;
        while (temp != NULL)
        {
            printf("\n %d \n %s", temp->roll, temp->name);
            temp = temp->next;
        }
    }
}
//    int searching(){
//     struct student *current=start;
//     int key;
//     scanf("%d",&key);

//         if (current->roll==key)
//         {
//             printf("%d",key);
//             return current;
//              current=current->next;
//         }

//    }

void main()
{
    int n;

    do
    {
        printf("\n 1 for create node : \n 2 for Display : \n 3 for insert_linkedlist : \n 4 for deletion:\n  ");
        printf("5 for add_node \n 6 for deletion_any() \n 7 for mid_del() \n 8 for delete from last \n 9 for dele_fir()\n 10 for exit the program \n 11 :for insert_last()\n 12 :for searching node \n 13 for Circular \n 14 : for count_node()");

        printf("\n \n Please Enter the  follwing condiotion \n ");

        scanf("%d", &n);
        switch (n)
        {
        case 1:
            create_linkedlist();
            break;
        case 2:
            display();
            break;
        case 3:
            insert_linkedlist();
            break;
        case 4:
            deletion();
            break;
        case 5:
            add_node();
            break;
        // case 6:
        // deletion_any();
        // break;
        case 7:
            mid_del();
            break;
        case 8:
            deletion_from_last();
            break;
        case 9:
            dele_fir();
            break;
        case 10:
            exit(0);
            break;
        case 11:
            insert_last();
            break;
        case 12:
            seaching_node();
            break;
        case 13:
            circular();
            break;
        case 14:
            count_node();
            break;
        default:
            printf(" wrong input ");
        }

    } while (n != 15);
}