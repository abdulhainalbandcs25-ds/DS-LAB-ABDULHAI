
#include <stdio.h>
#define MAX 5

int queue[MAX];
int front = -1, rear = -1;

// Insert operation
void insert()
{
    int value;

    if ((rear + 1) % MAX == front)
    {
        printf("\nQueue Overflow!");
    }
    else
    {
        printf("\nEnter the element to insert: ");
        scanf("%d", &value);

        if (front == -1)
        {
            front = 0;
        }

        rear = (rear + 1) % MAX;
        queue[rear] = value;

        printf("\n%d inserted into the queue.", value);
    }
}

// Delete operation
void delete()
{
    if (front == -1)
    {
        printf("\nQueue is Empty! Queue Underflow.");
    }
    else
    {
        printf("\nDeleted element: %d", queue[front]);

        if (front == rear)
        {
            front = -1;
            rear = -1;
        }
        else
        {
            front = (front + 1) % MAX;
        }
    }
}

// Display operation
void display()
{
    int i;

    if (front == -1)
    {
        printf("\nQueue is Empty!");
    }
    else
    {
        printf("\nCircular Queue elements are:\n");

        i = front;

        while (1)
        {
            printf("%d ", queue[i]);

            if (i == rear)
                break;

            i = (i + 1) % MAX;
        }
    }
}

// Main function
int main()
{
    int choice;

    do
    {
        printf("\n\n--- CIRCULAR QUEUE OPERATIONS ---");
        printf("\n1. Insert");
        printf("\n2. Delete");
        printf("\n3. Display");
        printf("\n4. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                insert();
                break;

            case 2:
                delete();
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
