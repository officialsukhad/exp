
#include <stdio.h>

#define MAX 6

int queue[MAX];
int front = -1;
int rear = -1;

void enqueue(int element)
{
    if ((rear + 1) % MAX == front)
    {
        printf("Queue is overflow..\n");
    }
    else
    {
        if (front == -1 && rear == -1)
        {
            front = 0;
            rear = 0;
        }
        else
        {
            rear = (rear + 1) % MAX;
        }

        queue[rear] = element;
        printf("Element %d inserted.\n", element);
    }
}

int dequeue()
{
    if (front == -1 && rear == -1)
    {
        printf("\nQueue is underflow..\n");
        return -1;
    }
    else
    {
        int deletedElement = queue[front];

        printf("\nThe dequeued element is %d\n", deletedElement);

        if (front == rear)
        {
            front = -1;
            rear = -1;
        }
        else
        {
            front = (front + 1) % MAX;
        }

        return deletedElement;
    }
}

void display()
{
    if (front == -1 && rear == -1)
    {
        printf("\nQueue is empty..\n");
    }
    else
    {
        int i = front;

        printf("\nElements in the Queue are: ");

        while (i != rear)
        {
            printf("%d, ", queue[i]);
            i = (i + 1) % MAX;
        }

        printf("%d\n", queue[rear]);
    }
}

int main()
{
    int choice = 1, x;

    while (choice != 0)
    {
        printf("\nPress 1: Insert an element");
        printf("\nPress 2: Delete an element");
        printf("\nPress 3: Display the elements");
        printf("\nPress 0: Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter the element to be inserted: ");
                scanf("%d", &x);
                enqueue(x);
                break;

            case 2:
                dequeue();
                break;

            case 3:
                display();
                break;

            case 0:
                printf("Exiting program...\n");
                break;

            default:
                printf("Invalid choice! Please enter a valid option.\n");
        }
    }

    return 0;
}
