#include <stdio.h>
#include <stdlib.h>
#include <conio.h>

#define SIZE 5

void main()
{
    int cq[SIZE], i, ch, r = -1, f = 0, item, c = 0;

    void cqinsert(int *, int *, int[]);
    void cqdelete(int *, int *, int[]);
    void cqdisplay(int, int, int[]);

    while (1)
    {
        printf("\n1: Insertion  2: Deletion  3: Display\n");
        scanf("%d", &ch);

        switch (ch)
        {
            case 1:
                cqinsert(&c, &r, cq);
                break;

            case 2:
                cqdelete(&c, &f, cq);
                break;

            case 3:
                cqdisplay(c, f, cq);
                break;

            default:
                printf("Invalid choice");
                exit(0);
                getch();
        }
    }
}

void cqinsert(int *c, int *r, int cq[])
{
    int item;

    if (*c == SIZE)
        printf("Queue is full");
    else
    {
        printf("Enter the element:\n");
        scanf("%d", &item);

        *r = (*r + 1) % SIZE;
        cq[*r] = item;
        *c = *c + 1;
    }

    return;
}

void cqdelete(int *c, int *f, int cq[])
{
    if (*c == 0)
        printf("Queue is Empty");
    else
    {
        printf("The deleted element is %d", cq[*f]);

        *f = (*f + 1) % SIZE;
        *c = *c - 1;
    }
}

void cqdisplay(int c, int f, int cq[])
{
    int i;

    if (c == 0)
        printf("Queue is Empty\n");
    else
    {
        for (i = 0; i < c; i++)
        {
            printf("Queue[%d] = %d\n", f, cq[f]);
            f = (f + 1) % SIZE;
        }
    }
}