
#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int speed;
    struct Node *left, *right;
};

struct Node* createNode(int speed)
{
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));

    newNode->speed = speed;
    newNode->left = newNode->right = NULL;

    return newNode;
}

struct Node* insert(struct Node* root, int speed)
{
    if (root == NULL)
        return createNode(speed);

    if (speed < root->speed)
        root->left = insert(root->left, speed);
    else if (speed > root->speed)
        root->right = insert(root->right, speed);

    return root;
}

void inorder(struct Node* root)
{
    if (root != NULL)
    {
        inorder(root->left);
        printf("%d ", root->speed);
        inorder(root->right);
    }
}

int findMin(struct Node* root)
{
    while (root->left != NULL)
        root = root->left;

    return root->speed;
}

int findMax(struct Node* root)
{
    while (root->right != NULL)
        root = root->right;

    return root->speed;
}

int main()
{
    struct Node* root = NULL;
    int n, speed;

    printf("Enter number of automobile speeds: ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Invalid number of speeds\n");
        return 0;
    }

    printf("Enter %d speeds:\n", n);

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &speed);
        root = insert(root, speed);
    }

    printf("\nInorder traversal (sorted speeds): ");
    inorder(root);

    printf("\nLowest speed: %d km/h", findMin(root));
    printf("\nHighest speed: %d km/h\n", findMax(root));

    return 0;
}
