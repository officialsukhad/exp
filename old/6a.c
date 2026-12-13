
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int info;
    struct node *link;
};

typedef struct node* NODE;

NODE getnode()
{
    NODE x;

    x = (NODE)malloc(sizeof(struct node));

    if (x == NULL)
    {
        printf("Out of memory\n");
        exit(0);
    }

    return x;
}

void freenode(NODE x)
{
    free(x);
}

NODE insert_front(int item, NODE first)
{
    NODE temp;

    temp = getnode();
    temp->info = item;
    temp->link = first;

    return temp;
}

NODE delete_front(NODE first)
{
    NODE temp;

    if (first == NULL)
    {
        printf("List is empty\n");
        return first;
    }

    temp = first;
    first = first->link;

    printf("The deleted item is %d\n", temp->info);

    freenode(temp);

    return first;
}

NODE insert_rear(int item, NODE first)
{
    NODE temp, cur;

    temp = getnode();
    temp->info = item;
    temp->link = NULL;

    if (first == NULL)
        return temp;

    cur = first;

    while (cur->link != NULL)
    {
        cur = cur->link;
    }

    cur->link = temp;

    return first;
}

NODE delete_rear(NODE first)
{
    NODE cur = first, prev = NULL;

    if (cur == NULL)
    {
        printf("List is empty\n");
        return first;
    }

    if (cur->link == NULL)
    {
        printf("The deleted item is %d\n", cur->info);
        freenode(cur);
        return NULL;
    }

    while (cur->link != NULL)
    {
        prev = cur;
        cur = cur->link;
    }

    printf("The deleted item is %d\n", cur->info);

    freenode(cur);
    prev->link = NULL;

    return first;
}

void display(NODE first)
{
    NODE temp = first;

    if (first == NULL)
    {
        printf("No nodes in the list!\n");
        return;
    }

    while (temp != NULL)
    {
        printf("%d ", temp->info);
        temp = temp->link;
    }

    printf("\n");
}

int main()
{
    NODE first = NULL;
    int choice, item;

    for (;;)
    {
        printf("\n1. INSERT FRONT\n");
        printf("2. INSERT REAR\n");
        printf("3. DELETE FRONT\n");
        printf("4. DELETE REAR\n");
        printf("5. DISPLAY\n");

        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter the item: ");
                scanf("%d", &item);
                first = insert_front(item, first);
                break;

            case 2:
                printf("Enter the item: ");
                scanf("%d", &item);
                first = insert_rear(item, first);
                break;

            case 3:
                first = delete_front(first);
                break;

            case 4:
                first = delete_rear(first);
                break;

            case 5:
                display(first);
                break;

            default:
                exit(0);
        }
    }

    return 0;
}