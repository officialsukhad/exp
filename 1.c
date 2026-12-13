#include <stdio.h>
#include <stdlib.h>
#include <conio.h>

#define SIZE 5

void push(int, int *, int[]);
int pop(int *, int[]);
void display(int, int[]);

void main()
{
    int top = -1, s[SIZE], choice, item;

    while (1)
    {
        printf("\n1: PUSH  2: POP  3: DISPLAY\n");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter the number:\n");
                scanf("%d", &item);
                push(item, &top, s);
                break;

            case 2:
                pop(&top, s);
                break;

            case 3:
                display(top, s);
                break;

            default:
                printf("Invalid choice");
                getch();
                exit(0);
        }
    }
}

void push(int item, int *top, int s[])
{
    if (*top == SIZE - 1)
        printf("Stack is full");
    else
    {
        *top = *top + 1;
        s[*top] = item;
    }
}

int pop(int *top, int s[])
{
    if (*top == -1)
        printf("Stack is Empty");
    else
    {
        printf("The deleted element is %d\n", s[*top]);
        *top = *top - 1;
        return 0;
    }
}

void display(int top, int s[])
{
    int i;

    if (top == -1)
        printf("Stack is Empty");
    else
    {
        printf("The status of stack is:\n");

        for (i = 0; i <= top; i++)
            printf("STACK[%d] = %d\n", i, s[i]);
    }
}