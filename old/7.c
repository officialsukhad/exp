
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int info;
    struct node *left;
    struct node *right;
};

typedef struct node NODE;

NODE *root = NULL;

void create(int x)
{
    NODE *temp, *prev, *cur;

    temp = (NODE*)malloc(sizeof(NODE));

    if (temp == NULL)
    {
        printf("Memory allocation failed\n");
        return;
    }

    temp->left = temp->right = NULL;
    temp->info = x;

    if (root == NULL)
    {
        root = temp;
        return;
    }

    prev = NULL;
    cur = root;

    while (cur != NULL)
    {
        prev = cur;

        if (x < cur->info)
        {
            cur = cur->left;
        }
        else if (x > cur->info)
        {
            cur = cur->right;
        }
        else
        {
            printf("\nDuplicate value not allowed\n");
            free(temp);
            return;
        }
    }

    if (x < prev->info)
    {
        prev->left = temp;
    }
    else
    {
        prev->right = temp;
    }
}

void preorder(NODE *root)
{
    if (root != NULL)
    {
        printf("%d ", root->info);
        preorder(root->left);
        preorder(root->right);
    }
}

void inorder(NODE *root)
{
    if (root != NULL)
    {
        inorder(root->left);
        printf("%d ", root->info);
        inorder(root->right);
    }
}

void postorder(NODE *root)
{
    if (root != NULL)
    {
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->info);
    }
}

int main()
{
    int item, choice;

    while (1)
    {
        printf("\n----- Binary Search Tree -----\n");
        printf("1. Create (Insert Node)\n");
        printf("2. Preorder Traversal\n");
        printf("3. Inorder Traversal\n");
        printf("4. Postorder Traversal\n");
        printf("5. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter element to be inserted: ");
                scanf("%d", &item);
                create(item);
                break;

            case 2:
                printf("Preorder Traversal: ");
                preorder(root);
                printf("\n");
                break;

            case 3:
                printf("Inorder Traversal: ");
                inorder(root);
                printf("\n");
                break;

            case 4:
                printf("Postorder Traversal: ");
                postorder(root);
                printf("\n");
                break;

            case 5:
                exit(0);

            default:
                printf("Invalid choice! Please enter a valid choice.\n");
        }
    }

    return 0;
}
