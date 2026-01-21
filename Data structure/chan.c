#include <stdio.h>
#include <stdlib.h>

struct student {
    int number;
    char name[20];
    struct student* next;
} * start;

struct student* create_node() {
    struct student* newnode;
    newnode = (struct student*)malloc(sizeof(struct student));
    if (newnode == NULL) {
        printf("Memory allocation failed\n");
        exit(1);
    }
    printf("Enter the number\n");
    scanf("%d", &newnode->number);
    printf("Enter the name\n");
    scanf("%s", newnode->name);
    newnode->next = NULL;
    return newnode;
}
 int main(){
    start= create_node();
    printf("%d it's number\n",start->number);
    printf("%s it's number\n",start->name);
   // free(start);
    return 0;
 }
