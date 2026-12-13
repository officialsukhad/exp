
#include <stdio.h>
#include <stdlib.h>

struct list
{
    int info;
    struct list *next;
} *ptr = NULL, *rear = NULL, *front = NULL;

struct list* NewNode()
{
    struct list *node;

    node = (struct list*)malloc(sizeof(struct list));

    if (node == NULL)
    {
        printf("\nQueue Overflow");
        exit(1);
    }

    node->info = 0;
    node->next = NULL;

    return node;
}

int Dequeue()
{
    int item;
    struct list *temp;

    if (front == NULL)
    {
        printf("\nQueue Underflow");
        exit(1);
    }

    temp = front;
    item = temp->info;

    front = front->next;
    free(temp);

    if (front == NULL)
        rear = NULL;

    return item;
}

void Enqueue(int item)
{
    struct list *node = NewNode();

    node->info = item;

    if (front == NULL)
    {
        front = node;
        rear = node;
    }
    else
    {
        rear->next = node;
        rear = node;
    }
}

void DeleteLast()
{
    struct list *temp;

    if (front == NULL)
        return;

    ptr = front;

    if (front == rear)
    {
        free(front);
        front = NULL;
        rear = NULL;
        return;
    }

    while (ptr->next != rear)
    {
        ptr = ptr->next;
    }

    temp = rear;
    rear = ptr;
    ptr->next = NULL;

    free(temp);
}

void InsertFirst(int item)
{
    struct list *node = NewNode();

    node->info = item;

    if (front == NULL)
    {
        front = node;
        rear = node;
        return;
    }

    node->next = front;
    front = node;
}

void print()
{
    if (front == NULL)
    {
        printf("\nQueue is empty\n");
        return;
    }

    ptr = front;

    printf("\n\nThe linked list implementation of the queue:\n\n");

    while (ptr)
    {
        printf("%d -> ", ptr->info);
        ptr = ptr->next;
    }

    printf("NULL\n");
}

int main()
{
    int data, choice;

    while (1)
    {
        printf("\n1. Enqueue (Insert Last)\n");
        printf("2. Dequeue (Delete First)\n");
        printf("3. Insert First\n");
        printf("4. Delete Last\n");
        printf("5. Display\n");
        printf("6. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("\nEnter an item you want to insert: ");
                scanf("%d", &data);
                Enqueue(data);
                break;

            case 2:
                Dequeue();
                break;

            case 3:
                printf("\nEnter an item you want to insert at the beginning: ");
                scanf("%d", &data);
                InsertFirst(data);
                break;

            case 4:
                DeleteLast();
                break;

            case 5:
                print();
                break;

            case 6:
                exit(0);

            default:
                printf("\nEnter a valid choice.\n");
        }
    }

    return 0;
}
