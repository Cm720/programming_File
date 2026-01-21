#include<stdio.h>
#include<stdlib.h>

struct student {
    int roll;
    char name[50];
    struct student *next;
}*start;

struct student *create_node(){
    struct student *newnode;
    newnode = (struct student*)malloc(sizeof(struct student));
    printf("\nEnter the Roll: ");
    scanf("%d", &newnode->roll);
    printf("Enter the name: ");
    scanf("%s", newnode->name);
    newnode->next = NULL;
    return newnode;
}

void create_linkedlist(){
    struct student *newnode, *temp;
    newnode = create_node();
    if (start == NULL){
        start = newnode;
    }
    else{
        temp = start;
        while (temp->next != NULL){
            temp = temp->next;
        }
        temp->next = newnode;
    }
}

void display(){
    struct student *temp;
    if(start == NULL){
        printf("\nThere are no records.");
    }
    else{
        temp = start;
        while (temp != NULL){
            printf("\nRoll: %d, Name: %s", temp->roll, temp->name);
            temp = temp->next;
        }
    }
}

int main(){
    int choice;
    do {
        printf("\n1. Create node\n2. Display\n3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch(choice) {
            case 1:
                create_linkedlist();
                break;
            case 2:
                display();
                break;
            case 3:
                exit(0);
            default:
                printf("\nInvalid choice. Please try again.\n");
        }
    } while (choice != 3); 
    return 0;
}