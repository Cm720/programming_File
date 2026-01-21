#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
} *start = NULL;

struct node *create_node() {
    struct node *newnode;
    newnode = (struct node *)malloc(sizeof(struct node));
    if (!newnode) {
        printf("Memory allocation failed\n");
        exit(1);
    }
    printf(" Enter the Data: ");
    scanf("%d", &newnode->data);
    newnode->next = NULL; // Initially pointing to NULL
    return newnode;
}

void create_linked() {
    struct node *newnode = create_node();
    if (start == NULL) {
        start = newnode;
        newnode->next = start; // Point to itself, circular nature
    } else {
        struct node *temp = start;
        while (temp->next != start) { // Loop until the last node
            temp = temp->next;
        }
        temp->next = newnode;
        newnode->next = start; // Make it circular
    }
}
void insert_first(){
    struct node *newnode = create_node();
    if (start==NULL)
    {
        start=newnode;
        newnode->next=start;
     //  start->next=start;
    }else{
        struct node *temp=start;
        while (temp->next != start)
        {
            temp=temp->next;
        }
        temp->next=newnode;
        newnode->next=start;
        start=newnode;
    }
    
}
void desire_node(){
    struct node *newnode,*temp;
    printf(" Enter the Data before insert node option : \n ");
    newnode=create_node();
    int c=1,n;
    if (start==NULL)
    {
        start=newnode;
        newnode->next=start;
    }else{
        printf(" Enter the number for inert node : ");
        scanf("%d",&n);
        if (n==1)
        {
            insert_first();
        }else{
         temp=start;
         while (c != n )
        {
            temp=temp->next;
            c++;
         }
        newnode->next=temp->next;
        temp->next=newnode;
 
         
        }
        
    }
    
}
void delete(){
    struct node *temp;
    if (start==NULL)
    {
        printf(" this node is empty ");
    }
    else{
       struct node *pre; 
       pre=start->next;
       start->next=start->next->next;
        free (pre);
    }
    
}

void display() {
    struct node *temp;
    if (start == NULL) {
        printf("No data found\n");
        return;
    }
    temp = start;
    do {
        printf("%d ", temp->data);
        temp = temp->next;
    } while (temp != start);
    printf("\n");
}

int main() {
    int n;
    do {
        printf("\n1: Press for create node\n2: For Display\n3: For Exit this program\n4: for Insert from first:\n5: for desire node: \n 6 : for delete   ");
        scanf("%d", &n);
        switch (n) {
            case 1:
                create_linked();
                break;
            case 2:
                display();
                break;
            case 3:
                return 0;
                break;
                case 4:
                insert_first();
                break;
                case 5:
                desire_node();
                break;
                case 6:
                delete();
                break;
            default:
                printf("Wrong input, try again.\n");
                break;
        }
    } while (n != 7);

   return 0;
}