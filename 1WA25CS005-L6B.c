
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

// Create a node and insert at end
void insertEnd(struct node **head, int x)
{
    struct node *newnode, *temp;

    newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data = x;
    newnode->next = NULL;

    if(*head == NULL)
    {
        *head = newnode;
    }
    else
    {
        temp = *head;

        while(temp->next != NULL)
            temp = temp->next;

        temp->next = newnode;
    }
}

// Display linked list
void display(struct node *head)
{
    struct node *temp = head;

    if(head == NULL)
    {
        printf("List is Empty\n");
        return;
    }

    while(temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

// Sort linked list
void sort(struct node *head)
{
    struct node *i, *j;
    int temp;

    for(i = head; i != NULL; i = i->next)
    {
        for(j = i->next; j != NULL; j = j->next)
        {
            if(i->data > j->data)
            {
                temp = i->data;
                i->data = j->data;
                j->data = temp;
            }
        }
    }
}

// Reverse linked list
struct node* reverse(struct node *head)
{
    struct node *prev = NULL;
    struct node *current = head;
    struct node *next = NULL;

    while(current != NULL)
    {
        next = current->next;
        current->next = prev;
        prev = current;
        current = next;
    }

    return prev;
}

// Concatenate two linked lists
struct node* concatenate(struct node *head1,
                         struct node *head2)
{
    struct node *temp;

    if(head1 == NULL)
        return head2;

    temp = head1;

    while(temp->next != NULL)
        temp = temp->next;

    temp->next = head2;

    return head1;
}

int main()
{
    struct node *head1 = NULL;
    struct node *head2 = NULL;
    int n, x, i, ch;

    printf("Enter number of nodes in List 1: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("Enter data: ");
        scanf("%d", &x);
        insertEnd(&head1, x);
    }

    printf("Enter number of nodes in List 2: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("Enter data: ");
        scanf("%d", &x);
        insertEnd(&head2, x);
    }

    while(1)
    {
        printf("\n1. Sort List 1");
        printf("\n2. Reverse List 1");
        printf("\n3. Concatenate Lists");
        printf("\n4. Display List 1");
        printf("\n5. Display List 2");
        printf("\n6. Exit");

        printf("\nEnter choice: ");
        scanf("%d", &ch);

        switch(ch)
        {
            case 1:
                sort(head1);
                printf("List sorted successfully\n");
                display(head1);
                break;

            case 2:
                head1 = reverse(head1);
                printf("List reversed successfully\n");
                display(head1);
                break;

            case 3:
                head1 = concatenate(head1, head2);
                head2 = NULL;
                printf("Lists concatenated successfully\n");
                display(head1);
                break;

            case 4:
                display(head1);
                break;

            case 5:
                display(head2);
                break;

            case 6:
                exit(0);

            default:
                printf("Invalid Choice\n");
        }
    }

    return 0;
}

