

#include <stdio.h>
#include <stdlib.h>

struct node
{
    int info;
    struct node *llink;
    struct node *rlink;
};

struct node *first = NULL;

void insertfront()
{
    struct node *temp = (struct node*)malloc(sizeof(struct node));

    if (temp == NULL)
    {
        printf("Memory allocation failed.\n");
        return;
    }

    temp->llink = temp->rlink = NULL;

    printf("Enter the node to be inserted: ");
    scanf("%d", &temp->info);

    if (first == NULL)
    {
        first = temp;
        return;
    }

    temp->rlink = first;
    first->llink = temp;
    first = temp;
}

void insertleft()
{
    int key;
    struct node *temp, *cur;

    if (first == NULL)
    {
        printf("List is empty.\n");
        return;
    }

    printf("Enter the key before which node is to be inserted: ");
    scanf("%d", &key);

    cur = first;

    while (cur != NULL)
    {
        if (cur->info == key)
        {
            temp = (struct node*)malloc(sizeof(struct node));

            if (temp == NULL)
            {
                printf("Memory allocation failed.\n");
                return;
            }

            printf("Enter the node to be inserted: ");
            scanf("%d", &temp->info);

            temp->rlink = cur;
            temp->llink = cur->llink;

            if (cur == first)
            {
                first = temp;
            }
            else
            {
                cur->llink->rlink = temp;
            }

            cur->llink = temp;
            return;
        }

        cur = cur->rlink;
    }

    printf("Key not found.\n");
}

void Delete1()
{
    int key;
    struct node *cur = first;

    if (first == NULL)
    {
        printf("List is empty.\n");
        return;
    }

    printf("Enter the node to be deleted: ");
    scanf("%d", &key);

    while (cur != NULL)
    {
        if (cur->info == key)
        {
            if (cur == first)
            {
                first = cur->rlink;

                if (first != NULL)
                    first->llink = NULL;
            }
            else if (cur->rlink == NULL)
            {
                cur->llink->rlink = NULL;
            }
            else
            {
                cur->llink->rlink = cur->rlink;
                cur->rlink->llink = cur->llink;
            }

            printf("%d node is deleted.\n", key);
            free(cur);
            return;
        }

        cur = cur->rlink;
    }

    printf("Key not found.\n");
}

void display()
{
    struct node *cur;

    if (first == NULL)
    {
        printf("List is empty.\n");
        return;
    }

    cur = first;

    printf("List is:\n");

    while (cur != NULL)
    {
        printf("%d ", cur->info);
        cur = cur->rlink;
    }

    printf("\n");
}

int main()
{
    int ch;

    while (1)
    {
        printf("\n1. Insert at front\n");
        printf("2. Insert before a node\n");
        printf("3. Delete a node\n");
        printf("4. Display list\n");
        printf("5. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &ch);

        switch (ch)
        {
            case 1:
                insertfront();
                break;

            case 2:
                insertleft();
                break;

            case 3:
                Delete1();
                break;

            case 4:
                display();
                break;

            case 5:
                exit(0);

            default:
                printf("Invalid choice. Please try again.\n");
                break;
        }
    }

    return 0;
}
