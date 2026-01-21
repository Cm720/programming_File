#include <stdio.h>
#include <malloc.h>
struct node
{
    int Number;
    char Name[25];
    struct node *next;
} *start;
// struct Node *start = NULL ; // this is global declaration;
struct node *createnode()
{
    struct node *newnode;
    newnode = (struct node *)malloc(sizeof(struct node)); // this is size of box depend on struct node that from started
    printf("\n  Enter the Number ");
    scanf("%d", &newnode->Number);
    printf("\n  Enter the Name ");
    scanf("%s", newnode->Name);
    newnode->next = NULL; // this is used for clean that box. in which stored addresh of another node;
    return newnode;
}

struct node insertstart()
{
    struct node *k;
    k = createnode();
    if (start == NULL)
    {
        start = k;
    }
    else
    {
        k->next = start; // this is used of start from starting.
                         // यह पे k के next में ( it is store address of another node )start को दाल दिया गया है अब start के address को k next में दाल दिए अब k फर्स्ट में हो जायेगा start जो सेकंड में
    }
    start = k;
}
struct node display()
{
    struct node *j1;
    j1 = start;
    // if(start==NULL){                       यह कमेंट किये है  इससे कोई problem नहीं है परंतु  ये थोरा समझने में आप को  दिक्कत होगी
    //     printf("\n there is no record");
    // }
    // else{
    //     j1= start;
    while (j1 != NULL)
    {
        printf("%d %s", j1->Number, j1->Name);
        j1 = j1->next; // ये जो है हर node के next को चेक करेगा की वो 0 है की नहीं जा तक जीरो नहीं आएगा तब तक j1 प्रिंट  karta rahega जब जीरो आ जायेगा तो terminate  कर देगा
    }
}
//}
void deletion_from_start()
{
    struct node *d;
    if (start == NULL)
    {
        printf(" there is no recode ");
    }
    else
    {
        d = start;           // यहाँ पे start में जो address  था वो भेज दिए d में
        start = start->next; //         start को अगले के address से जोर दिए है
        d->next = NULL;      // और यहाँ पे d को next को खली कर दिए है तब डिलीट कर दिए है

        free(d);
    }
}
void main()
{
    int n;
    do
    {
        printf("\n press Enter the 1 for create node ");
        printf("\n press Enter the 2 for Display");
        printf("\n press Enter the 3 for deletion_from_start()  ");
        printf("\n press Enter the 4 for exit the program ");
        scanf("%d", &n);
        switch (n)
        {
        case 1:
            insertstart();
            break;
        case 2:
            display();
            break;
        case 3:
            deletion_from_start();
            break;
        case 4:
            exit(0);
        default:
            printf(" \n Wrong input कृप्या सही इनपुट दे ");
        }

    } while (n != 4);
}
