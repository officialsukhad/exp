#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

typedef struct node *Node;

Node beg_insert(Node);
Node begin_delete(Node);
void display(Node);

void main()
{
    int choice;
    Node head = NULL;

    while (1)
    {
        printf("\n1. Insert in Beginning");
        printf("\n2. Delete from Beginning");
        printf("\n3. Display the List\n");

        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                head = beg_insert(head);
                break;

            case 2:
                head = begin_delete(head);
                break;

            case 3:
                display(head);
                break;

            default:
                printf("Invalid choice..");
                exit(0);
        }
    }
}

Node beg_insert(Node head)
{
    Node ptr;
    int item;

    ptr = (struct node *)malloc(sizeof(struct node));

    printf("\nEnter value:\n");
    scanf("%d", &item);

    ptr->data = item;
    ptr->next = NULL;

    if (head == NULL)
        head = ptr;
    else
    {
        ptr->next = head;
        head = ptr;
    }

    return head;
}

Node begin_delete(Node head)
{
    struct node *ptr;

    if (head == NULL)
    {
        printf("\nList is empty\n");
    }
    else
    {
        ptr = head;
        head = ptr->next;

        printf("\nNode deleted from the beginning: %d", ptr->data);

        free(ptr);
    }

    return head;
}

void display(Node head)
{
    struct node *ptr;

    ptr = head;

    if (ptr == NULL)
    {
        printf("Nothing to print");
    }
    else
    {
        printf("\nStart");

        while (ptr != NULL)
        {
            printf(" => %d", ptr->data);
            ptr = ptr->next;
        }
    }
}