#include <stdio.h>
#include <malloc.h>
struct node
{
    int data;
    struct node *next;
} *start = NULL;

struct node *create_node()
{
    struct node *newnode;
    newnode = (struct node *)malloc(sizeof(struct node *));
    printf(" Enter the Data : ");
    scanf("%d", &newnode->data);
    newnode->next = NULL;
    return newnode;
}

void inserted()
{
    struct node *newnode, *temp;
    newnode = create_node();
    if (start == NULL)
    {
        start = newnode;
    }
    else
    {
        temp = start;
        while (temp != NULL)
        {
            temp = temp->next;
        }
        temp->next = newnode;
    }
}

void delete()
{
    int no = 1;
    int *temp;
    if (start == NULL)
    {
        printf(" Data is not : ");
    }
    else
    {
        temp = start;
        if (no == 1)
        {
            int value = temp;
            temp = temp->next;
            free(value);
        }
        else
        {
        }
    }
}
void display()
{
    struct node *temp;
    if (start == NULL)
    {
        printf(" No data is found ");
    }
    else
    {
        temp = start;
        while (temp != NULL)
        {
            printf(" %d ", temp->data);
            temp = temp->next;
        }
    }
}
void main()
{
    int n;

    do
    {
        printf("\n 1 for create node : \n 2 for Display : \n Delete node :  ");
        //  printf("5 for add_node \n 6 for deletion_any() \n 7 for mid_del() \n 8 for delete from last \n 9 for dele_fir()\n 10 for exit the program \n 11 :for insert_last()\n 12 :for searching node \n 13 for Circular \n 14 : for count_node()");

        printf("\n \n Please Enter the  follwing condiotion \n ");

        scanf("%d", &n);
        switch (n)
        {
        case 1:
            inserted();
            break;
        case 2:
            display();
            break;
        case 3:
            delete ();

        default:
            printf(" wrong input ");
        }

    } while (n != 15);
}