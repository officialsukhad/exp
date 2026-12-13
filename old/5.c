
#include <stdio.h>
#include <stdlib.h>

#define MAX 5

int pri_que[MAX];
int front, rear;

void create()
{
    front = rear = -1;
}

void check(int data)
{
    int i, j;

    for (i = 0; i <= rear; i++)
    {
        if (data >= pri_que[i])
        {
            for (j = rear; j >= i; j--)
            {
                pri_que[j + 1] = pri_que[j];
            }

            pri_que[i] = data;
            return;
        }
    }

    pri_que[rear + 1] = data;
}

void insert_by_priority(int data)
{
    if (rear >= MAX - 1)
    {
        printf("\nQueue overflow: No more elements can be inserted\n");
        return;
    }

    if (front == -1 && rear == -1)
    {
        front++;
        rear++;
        pri_que[rear] = data;
        return;
    }

    check(data);
    rear++;
}

void delete_by_priority(int data)
{
    int i;

    if (front == -1 && rear == -1)
    {
        printf("\nQueue is empty: No elements to delete\n");
        return;
    }

    for (i = 0; i <= rear; i++)
    {
        if (data == pri_que[i])
        {
            for (; i < rear; i++)
            {
                pri_que[i] = pri_que[i + 1];
            }

            pri_que[rear] = -1;
            rear--;

            if (rear == -1)
            {
                front = -1;
            }

            return;
        }
    }

    printf("\n%d not found in queue to delete\n", data);
}

void display_pqueue()
{
    int i;

    if (front == -1 && rear == -1)
    {
        printf("\nQueue is empty\n");
        return;
    }

    printf("\nThe priority queue elements are: ");

    for (i = front; i <= rear; i++)
    {
        printf("%d ", pri_que[i]);
    }

    printf("\n");
}

int main()
{
    int n, ch;

    printf("\nPriority Queue Implementation using Array\n");

    create();

    while (1)
    {
        printf("\n1 - Insert an element into queue");
        printf("\n2 - Delete an element from queue");
        printf("\n3 - Display queue elements");
        printf("\n4 - Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &ch);

        switch (ch)
        {
            case 1:
                printf("\nEnter value to be inserted: ");
                scanf("%d", &n);
                insert_by_priority(n);
                break;

            case 2:
                printf("\nEnter value to delete: ");
                scanf("%d", &n);
                delete_by_priority(n);
                break;

            case 3:
                display_pqueue();
                break;

            case 4:
                exit(0);

            default:
                printf("\nInvalid choice, please enter a valid choice\n");
        }
    }

    return 0;
}
