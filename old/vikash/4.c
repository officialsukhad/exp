#include <stdio.h>
#include <stdlib.h>
#include <conio.h>

#define SIZE 5

int insert(int *, int[]);
int delete(int *, int *, int[]);
void display(int, int, int[]);

void main()
{
    int q[SIZE], ch, r = 0, f = 0;

    while (1)
    {
        printf("\n1: Insertion  2: Deletion  3: Display\n");
        scanf("%d", &ch);

        switch (ch)
        {
            case 1:
                insert(&r, q);
                break;

            case 2:
                delete(&r, &f, q);
                break;

            case 3:
                display(r, f, q);
                break;

            default:
                printf("Invalid choice");
                exit(0);
                getch();
        }
    }
}

int insert(int *r, int q[])
{
    int item;

    if (*r == SIZE)
        printf("Queue is full");
    else
    {
        printf("Enter the element:\n");
        scanf("%d", &item);

        q[*r] = item;
        *r = *r + 1;
    }

    return 0;
}

int delete(int *r, int *f, int q[])
{
    if (*r == *f)
        printf("Queue is Empty");
    else
    {
        printf("The deleted element is %d", q[*f]);
        *f = *f + 1;
    }

    return 0;
}

void display(int r, int f, int q[])
{
    int i;

    if (f == r)
        printf("Queue is Empty");
    else
    {
        printf("The elements in Queue are:\n");

        for (i = f; i < r; i++)
            printf("%d ", q[i]);
    }
}