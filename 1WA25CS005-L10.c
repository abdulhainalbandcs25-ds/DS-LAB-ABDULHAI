#include <stdio.h>
#define MAX 100

int HT[MAX], m;

void insert()
{
    int key, index, i;

    printf("Enter employee key: ");
    scanf("%d", &key);

    index = key % m;

    for(i = 0; i < m; i++)
    {
        int address = (index + i) % m;

        if(HT[address] == -1)
        {
            HT[address] = key;
            printf("Key inserted at %d\n", address);
            return;
        }
    }

    printf("Hash table is full\n");
}

void search()
{
    int key, index, i;

    printf("Enter key to search: ");
    scanf("%d", &key);

    index = key % m;

    for(i = 0; i < m; i++)
    {
        int address = (index + i) % m;

        if(HT[address] == key)
        {
            printf("Key found at %d\n", address);
            return;
        }

        if(HT[address] == -1)
            break;
    }

    printf("Key not found\n");
}

void display()
{
    int i;

    printf("\nAddress\tKey\n");

    for(i = 0; i < m; i++)
        printf("%d\t%d\n", i, HT[i]);
}

int main()
{
    int i, ch;

    printf("Enter hash table size: ");
    scanf("%d", &m);

    for(i = 0; i < m; i++)
        HT[i] = -1;

    while(1)
    {
        printf("\n1.Insert\n2.Search\n3.Display\n4.Exit");
        printf("\nEnter choice: ");
        scanf("%d", &ch);

        switch(ch)
        {
            case 1: insert();
                    break;

            case 2: search();
                    break;

            case 3: display();
                    break;

            case 4: return 0;

            default: printf("Invalid choice");
        }
    }
}
