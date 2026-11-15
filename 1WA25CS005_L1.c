
#include <stdio.h>
#define MAX 5

int stack[MAX];
int top = -1;

// Push operation
void push()
{
    int value;

    if (top == MAX - 1)
    {
        printf("\nStack Overflow!");
    }
    else
    {
        printf("\nEnter the value to push: ");
        scanf("%d", &value);

        top++;
        stack[top] = value;

        printf("\n%d pushed into the stack.", value);
    }
}

// Pop operation
void pop()
{
    if (top == -1)
    {
        printf("\nStack Underflow!");
    }
    else
    {
        printf("\nPopped element: %d", stack[top]);
        top--;
    }
}

// Display operation
void display()
{
    int i;

    if (top == -1)
    {
        printf("\nStack is Empty!");
    }
    else
    {
        printf("\nStack elements are:\n");

        for (i = top; i >= 0; i--)
        {
            printf("%d\n", stack[i]);
        }
    }
}

// Main function
int main()
{
    int choice;

    do
    {
        printf("\n\n--- STACK OPERATIONS ---");
        printf("\n1. Push");
        printf("\n2. Pop");
        printf("\n3. Display");
        printf("\n4. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                push();
                break;

            case 2:
                pop();
                break;

            case 3:
                display();
                break;

            case 4:
                printf("\nExiting program...");
                break;

            default:
                printf("\nInvalid Choice!");
        }

    } while (choice != 4);

    return 0;
}

