
#include <stdio.h>

int data[10], next[10];
int head = -1, freeIndex = 0;

void initialize()
{
    int i;

    for(i = 0; i < 10; i++)
        next[i] = i + 1;

    next[9] = -1;
}

void insert(int value)
{
    int newNode, temp;

    if(freeIndex == -1)
    {
        printf("List is full!\n");
        return;
    }

    newNode = freeIndex;
    freeIndex = next[freeIndex];

    data[newNode] = value;
    next[newNode] = -1;

    if(head == -1)
    {
        head = newNode;
    }
    else
    {
        temp = head;

        while(next[temp] != -1)
            temp = next[temp];

        next[temp] = newNode;
    }

    printf("%d inserted successfully.\n", value);
}

void display()
{
    int temp = head;

    if(head == -1)
    {
        printf("Linked List is empty.\n");
        return;
    }

    printf("Linked List: ");

    while(temp != -1)
    {
        printf("%d -> ", data[temp]);
        temp = next[temp];
    }

    printf("NULL\n");
}

int main()
{
    int choice, value;

    initialize();

    do
    {
        printf("\n1. Insert");
        printf("\n2. Display");
        printf("\n3. Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter value: ");
                scanf("%d", &value);
                insert(value);
                break;

            case 2:
                display();
                break;

            case 3:
                printf("Program ended.\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while(choice != 3);

    return 0;
}
