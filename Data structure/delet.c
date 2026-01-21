#include <stdio.h>
#include <stdlib.h>

struct node
{
    int Roll;
    char Name[54];
    struct node *next;
    struct node *prev;
} *start;

struct node *create_node()
{
    struct node *k;
    k = (struct node *)malloc(sizeof(struct node));
    if (k == NULL)
    {
        printf("Memory allocation failed.");
        exit(1);
    }
    printf("\nEnter the Roll: ");
    scanf("%d", &k->Roll);
    printf("Enter the Name: ");
    scanf("%s", k->Name);
    k->next = NULL;
    k->prev = NULL;
    return k;
}

void create_linklist()
{
    struct node *k, *temp;
    k = create_node();
    if (start == NULL)
    {
        start = k;
    }
    else
    {
        temp = start;
        while (temp->next != NULL)
        {
            temp = temp->next;
        }
        k->prev = temp;
        temp->next = k;
    }
}

void display()
{
    struct node *temp;
    if (start == NULL)
    {
        printf("\nThere is no record");
    }
    else
    {
        temp = start;
        while (temp != NULL)
        {
            printf("\n%d\n%s", temp->Roll, temp->Name);
            temp = temp->next;
        }
    }
}

void insert_first()
{
    struct node *g;
    g = create_node();
    g->next = start;
    if (start != NULL)
    {
        start->prev = g;
    }
    start = g;
}

void insert_after_given_number()
{
    struct node *h, *l;
    int n, c = 1;
    printf("\nEnter the number after which you want to insert: ");
    scanf("%d", &n);
    h = create_node();
    if (start == NULL)
    {
        start = h;
    }
    else
    {
        l = start;
        while (c != n && l != NULL)
        {
            l = l->next;
            c++;
        }
        if (l != NULL)
        {
            h->next = l->next;
            if (l->next != NULL)
            {
                l->next->prev = h;
            }
            h->prev = l;
            l->next = h;
        }
        else
        {
            printf("Node not found.");
        }
    }
}

void insert_before_given_number()
{
    struct node *h, *l;
    int n, c = 1;
    printf("\nEnter the number before which you want to insert: ");
    scanf("%d", &n);
    h = create_node();
    if (start == NULL)
    {
        start = h;
    }
    else
    {
        if (start->Roll == n)
        {
            h->next = start;
            start->prev = h;
            start = h;
        }
        else
        {
            l = start;
            while (l->next != NULL && l->next->Roll != n)
            {
                l = l->next;
            }
            if (l->next != NULL)
            {
                h->next = l->next;
                l->next->prev = h;
                h->prev = l;
                l->next = h;
            }
            else
            {
                printf("Node not found.");
            }
        }
    }
}

void deletion()
{
    struct node *k;
    if (start == NULL)
    {
        printf("\nThere is no record.");
    }
    else
    {
        k = start;
        start = start->next;
        if (start != NULL)
        {
            start->prev = NULL;
        }
        free(k);
    }
}

void deletion_from_start()
{
    if (start == NULL)
    {
        printf("\nThere is no record.");
    }
    else
    {
        struct node *i = start;
        start = start->next;
        if (start != NULL)
        {
            start->prev = NULL;
        }
        free(i);
    }
}

void deletion_from_last()
{
    struct node *k;
    if (start == NULL)
    {
        printf("\nThere is no record.");
    }
    else
    {
        k = start;
        while (k->next != NULL)
        {
            k = k->next;
        }
        if (k->prev != NULL)
        {
            k->prev->next = NULL;
        }
        else
        {
            start = NULL;
        }
        free(k);
    }
}

void desired_number()
{
    struct node *h, *l;
    int n, c = 1;
    printf("\n Enter the number you want to delete: ");
    scanf("%d", &n);
    if (start == NULL)
    {
        printf("There is no record.");
    }
    else
    {
        l = start;
        while (l != NULL && l->Roll != n)
        {
            l = l->next;
        }
        if (l == NULL)
        {
            printf("Node not found.");
        }
        else
        {
            if (l->prev != NULL)
            {
                l->prev->next = l->next;
            }
            else
            {
                start = l->next;
            }
            if (l->next != NULL)
            {
                l->next->prev = l->prev;
            }
            free(l);
        }
    }
}

int main()
{
    int n;
    do
    {
        printf("\n1. Insert node\n2. Display\n3. Exit\n4. Insert at beginning\n5. Insert after given number\n6. Insert before given number\n7. Delete\n8. Delete from beginning\n9. Delete from end\n10. Delete desired number\nEnter your choice: ");
        scanf("%d", &n);
        switch (n)
        {
        case 1:
            create_linklist();
            break;
        case 2:
            display();
            break;
        case 3:
            printf("Exiting...");
            break;
        case 4:
            insert_first();
            break;
        case 5:
            insert_after_given_number();
            break;
        case 6:
            insert_before_given_number();
            break;
        case 7:
            deletion();
            break;
        case 8:
            deletion_from_start();
            break;
        case 9:
            deletion_from_last();
            break;
        case 10:
            desired_number();
            break;
        default:
            printf("Invalid choice.");
        }
    } while (n != 3);
}