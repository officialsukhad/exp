#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

typedef struct node *Node;

int choice;
Node head = NULL;

Node beg_insert(Node);
void last_delete(Node);
void display(Node);

void main()
{
    while (1)
    {
        printf("\n1. Insert in Beginning");
        printf("\n2. Delete at Last");
        printf("\n3. Display the List\n");

        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                head = beg_insert(head);
                break;

            case 2:
                last_delete(head);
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

void last_delete(Node head)
{
    struct node *ptr, *ptr1;

    if (head == NULL)
    {
        printf("\nList is empty");
    }
    else if (head->next == NULL)
    {
        printf("\nOnly node of the list deleted %d", head->data);
        free(head);
    }
    else
    {
        ptr = head;

        while (ptr->next != NULL)
        {
            ptr1 = ptr;
            ptr = ptr->next;
        }

        ptr1->next = NULL;

        printf("\nDeleted Node from the last %d", ptr->data);

        free(ptr);
    }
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