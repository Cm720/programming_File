// This C program implements a simple stack using an array.
// The stack has a maximum size of 6 elements.

#include <stdio.h>

// Define a struct to represent the stack
struct stack
{
    int top;    // Index of the top element in the stack
    int arr[6]; // Array to store the stack elements
} s;

// Function to push an element onto the stack
void push(int x, struct stack *p)
{
    // Check if the stack is full
    if (p->top == 5)
    {
        printf("Stack is full\n");
    }
    else
    {
        // Increment the top index and add the element to the stack
        p->arr[++(p->top)] = x;
    }
}

// Function to pop an element from the stack
void pop(struct stack *s)
{
    // Check if the stack is empty
    if (s->top == -1)
    {
        printf("Stack is empty\n");
    }
    else
    {
        // Decrement the top index to remove the top element
        s->arr[(s->top)--];
    }
}

// Function to display the elements in the stack
void display(struct stack *s)
{
    int temp = s->top;
    // Check if the stack is empty
    if (s->top == -1)
    {
        printf("Stack is empty\n");
    }
    else
    {
        // Print the elements in the stack from top to bottom
        while (temp >= 0)
        {
            printf("%d ", s->arr[temp]);
            temp--;
        }
    }
}

int main()
{
    int n, x;
    // Initialize the top index to -1 (empty stack)
    s.top = -1;

    do
    {
        // Display the menu options
        printf("\n1: Press for push\n2: Press for pop\n3: Press for Exit\n4: Press for Display\n\n");
        scanf("%d", &n);

        switch (n)
        {
        case 1:
            // Push an element onto the stack
            printf("Enter the value to push: ");
            scanf("%d", &x);
            push(x, &s);
            break;
        case 2:
            // Pop an element from the stack
            pop(&s);
            break;
        case 3:
            // Exit the program
            return 0;
        case 4:
            // Display the elements in the stack
            display(&s);
            break;
        default:
            // Invalid menu option
            printf("Please enter a valid option\n");
            break;
        }
    } while (n != 5);
}