#include <stdio.h>
#include <stdlib.h>

struct node
{
    int info;
    struct node *llink;
    struct node *rlink;
};

typedef struct node *NODE;

void main()
{
    int item, ch, pos;
    NODE head = NULL;

    NODE insert_front(int, NODE);
    NODE insert_pos(int, int, NODE);
    NODE display(NODE);

    while (1)
    {
        printf("\n1. Insert Front");
        printf("\n2. Insert at Position");
        printf("\n3. Display the DLL\n");

        scanf("%d", &ch);

        switch (ch)
        {
            case 1:
                printf("Enter the element:\n");
                scanf("%d", &item);

                head = insert_front(item, head);
                break;

            case 2:
                printf("Enter the element:\n");
                scanf("%d", &item);

                printf("Enter the position:\n");
                scanf("%d", &pos);

                head = insert_pos(item, pos, head);
                break;

            case 3:
                display(head);
                break;

            default:
                printf("Invalid choice");
                exit(0);
        }
    }
}

NODE insert_front(int x, NODE head)
{
    NODE temp;

    temp = (NODE)malloc(sizeof(struct node));

    temp->info = x;
    temp->llink = NULL;
    temp->rlink = NULL;

    if (head == NULL)
    {
        head = temp;
        return temp;
    }
    else
    {
        temp->rlink = head;
        head->llink = temp;
        head = temp;

        return head;
    }
}

NODE insert_pos(int x, int pos, NODE head)
{
    NODE temp, cur, prev;
    int count = 1;

    temp = (NODE)malloc(sizeof(struct node));

    temp->info = x;
    temp->llink = NULL;
    temp->rlink = NULL;

    prev = NULL;
    cur = head;

    while (count < pos)
    {
        prev = cur;
        cur = cur->rlink;
        count++;
    }

    prev->rlink = temp;
    temp->llink = prev;
    temp->rlink = cur;
    cur->llink = temp;

    return head;
}

NODE display(NODE head)
{
    NODE cur;

    if (head == NULL)
        printf("The list is Empty");
    else
    {
        cur = head;

        printf("The content of list is:\n");
        printf("Start");

        while (cur != NULL)
        {
            printf(" => %d", cur->info);
            cur = cur->rlink;
        }

        printf("\n\n");
    }

    return head;
}