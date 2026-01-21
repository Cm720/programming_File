// This C program implements a circular linked list with the following operations:
// 1. Create Node: Creates a new node and adds it to the circular linked list.
// 2. Display: Displays all the elements in the circular linked list.
// 3. Circular: Accesses an element at a specific position in the circular linked list.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <conio.h>
// Structure to represent a node in the circular linked list
struct node
{
  int data;          // Data stored in the node
  struct node *next; // Pointer to the next node in the list
} *start = NULL;     // Pointer to the start of the list

// Function to create a new node
struct node *create_node()
{
  // Allocate memory for the new node
  struct node *newnode;
  newnode = (struct node *)malloc(sizeof(struct node));

  // Prompt the user to enter the data for the new node
  printf(" Enter the Data : ");
  scanf("%d", &newnode->data);

  // Initialize the next pointer of the new node to NULL
  newnode->next = NULL;

  // Return the new node
  return newnode;
}

// Function to create a circular linked list
void create_linked()
{
  // Create a new node
  struct node *newnode;
  newnode = create_node();

  // If the list is empty, set the new node as the start of the list
  if (start == NULL)
  {
    start = newnode;
    newnode->next = start; // Make the list circular
  }
  else
  {
    // Traverse the list to find the last node
    struct node *temp = start;
    while (temp->next != start)
    {
      temp = temp->next;
    }

    // Add the new node to the end of the list
    temp->next = newnode;
    newnode->next = start; // Make the list circular
  }
}

// Function to access an element at a specific position in the circular linked list
void circular()
{
  // Prompt the user to enter the position of the element to access
  struct node *temp;
  int c = 1, n;
  printf(" Enter the number you want to access : ");
  scanf("%d", &n);

  // If the list is empty, display an error message
  if (start == NULL)
  {
    printf(" No data found ");
  }
  else
  {
    // Traverse the list to find the element at the specified position
    temp = start;
    while (c < n)
    {
      temp = temp->next;
      c++;
    }

    // Display the element at the specified position
    printf(" Data at position %d is %d ", n, temp->data);
  }
}

// Function to display all elements in the circular linked list
void display()
{
  // If the list is empty, display an error message
  struct node *temp;
  if (start == NULL)
  {
    printf(" No data found ");
  }
  else
  {
    // Traverse the list and display all elements
    temp = start;
    do
    {
      printf(" %d ", temp->data);
      temp = temp->next;
    } while (temp != start);
  }
}

// Main function
int main()
{
  int n;
  do
  {
    // Display the menu
    printf("\n 1 : press for create node \n 2 : for Display \n 3 for Circular \n 4 for Exit this program ");
    scanf("%d", &n);

    // Perform the selected operation
    switch (n)
    {
    case 1:
      create_linked();
      break;
    case 2:
      display();
      break;
    case 3:
      circular();
      break;
    case 4:
      return 0;
      break;

    default:
      printf(" Wrong input try After sometimes ");
      break;
    }
  } while (n != 4);
}