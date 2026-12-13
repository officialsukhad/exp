
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

struct BSTNode
{
    int data;
    struct BSTNode* left;
    struct BSTNode* right;
};

struct PostfixNode
{
    char data;
    struct PostfixNode* left;
    struct PostfixNode* right;
};

struct BSTNode* createBSTNode(int data)
{
    struct BSTNode* newNode = (struct BSTNode*)malloc(sizeof(struct BSTNode));

    newNode->data = data;
    newNode->left = newNode->right = NULL;

    return newNode;
}

struct BSTNode* insertBST(struct BSTNode* root, int data)
{
    if (root == NULL)
        return createBSTNode(data);

    if (data < root->data)
        root->left = insertBST(root->left, data);
    else if (data > root->data)
        root->right = insertBST(root->right, data);

    return root;
}

void inorderBST(struct BSTNode* root)
{
    if (root != NULL)
    {
        inorderBST(root->left);
        printf("%d ", root->data);
        inorderBST(root->right);
    }
}

struct PostfixNode* createPostfixNode(char data)
{
    struct PostfixNode* newNode = (struct PostfixNode*)malloc(sizeof(struct PostfixNode));

    newNode->data = data;
    newNode->left = newNode->right = NULL;

    return newNode;
}

int isOperator(char ch)
{
    return (ch == '+' || ch == '-' || ch == '*' || ch == '/');
}

struct PostfixNode* constructPostfixTree(char* postfix)
{
    struct PostfixNode* stack[100];
    int top = -1;

    for (int i = 0; i < strlen(postfix); i++)
    {
        char ch = postfix[i];

        if (isalnum(ch))
        {
            stack[++top] = createPostfixNode(ch);
        }
        else if (isOperator(ch))
        {
            struct PostfixNode* node = createPostfixNode(ch);

            node->right = stack[top--];
            node->left = stack[top--];

            stack[++top] = node;
        }
    }

    return stack[top];
}

void preorderPostfix(struct PostfixNode* root)
{
    if (root != NULL)
    {
        printf("%c ", root->data);
        preorderPostfix(root->left);
        preorderPostfix(root->right);
    }
}

int main()
{
    struct BSTNode* bstRoot = NULL;

    int bstValues[] = {50, 30, 20, 40, 70, 60, 80};
    int n = sizeof(bstValues) / sizeof(bstValues[0]);

    for (int i = 0; i < n; i++)
    {
        bstRoot = insertBST(bstRoot, bstValues[i]);
    }

    printf("In-order traversal of BST:\n");
    inorderBST(bstRoot);

    printf("\n");

    char postfix[] = "ab+cd+*";

    struct PostfixNode* postfixRoot = constructPostfixTree(postfix);

    printf("Pre-order traversal of Postfix Expression Tree:\n");
    preorderPostfix(postfixRoot);

    printf("\n");

    return 0;
}
