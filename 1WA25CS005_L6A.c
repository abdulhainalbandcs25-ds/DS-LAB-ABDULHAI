
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *top = NULL;
struct node *front = NULL;
struct node *rear = NULL;

// STACK - PUSH
void push()
{
    struct node *newnode;
    newnode = (struct node*)malloc(sizeof(struct node));

    printf("Enter value: ");
    scanf("%d", &newnode->data);

    newnode->next = top;
    top = newnode;
}

// STACK - POP
void pop()
{
    struct node *temp;

    if(top == NULL)
        printf("Stack Underflow\n");
    else
    {
        temp = top;
        printf("Deleted: %d\n", temp->data);
        top = top->next;
        free(temp);
    }
}

// STACK - DISPLAY
void displayStack()
{
    struct node *temp = top;

    if(top == NULL)
        printf("Stack is Empty\n");
    else
    {
        while(temp != NULL)
        {
            printf("%d ", temp->data);
            temp = temp->next;
        }
        printf("\n");
    }
}

// QUEUE - ENQUEUE
void enqueue()
{
    struct node *newnode;
    newnode = (struct node*)malloc(sizeof(struct node));

    printf("Enter value: ");
    scanf("%d", &newnode->data);

    newnode->next = NULL;

    if(front == NULL)
        front = rear = newnode;
    else
    {
        rear->next = newnode;
        rear = newnode;
    }
}

// QUEUE - DEQUEUE
void dequeue()
{
    struct node *temp;

    if(front == NULL)
        printf("Queue Underflow\n");
    else
    {
        temp = front;
        printf("Deleted: %d\n", temp->data);

        front = front->next;

        if(front == NULL)
            rear = NULL;

        free(temp);
    }
}

// QUEUE - DISPLAY
void displayQueue()
{
    struct node *temp = front;

    if(front == NULL)
        printf("Queue is Empty\n");
    else
    {
        while(temp != NULL)
        {
            printf("%d ", temp->data);
            temp = temp->next;
        }
        printf("\n");
    }
}

// MAIN FUNCTION
int main()
{
    int ch;

    while(1)
    {
        printf("\n1. Push");
        printf("\n2. Pop");
        printf("\n3. Display Stack");
        printf("\n4. Enqueue");
        printf("\n5. Dequeue");
        printf("\n6. Display Queue");
        printf("\n7. Exit");

        printf("\nEnter choice: ");
        scanf("%d", &ch);

        switch(ch)
        {
            case 1: push();
                    break;

            case 2: pop();
                    break;

            case 3: displayStack();
                    break;

            case 4: enqueue();
                    break;

            case 5: dequeue();
                    break;

            case 6: displayQueue();
                    break;

            case 7: exit(0);

            default: printf("Invalid Choice\n");
        }
    }

    return 0;
}

