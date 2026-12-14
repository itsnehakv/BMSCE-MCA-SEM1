#include <stdio.h>
#define MAX 5

int queue[MAX], priority[MAX];
int rear = -1;

void insert()
{
    int item, p;

    if (rear == MAX - 1)
    {
        printf("\nQueue Overflow!");
    }
    else
    {
        printf("\nEnter element: ");
        scanf("%d", &item);

        printf("Enter priority: ");
        scanf("%d", &p);

        queue[++rear] = item;
        priority[rear] = p;

        printf("\nElement inserted.");
    }
}

void delete()
{
    int i, pos;

    if (rear == -1)
    {
        printf("\nQueue Underflow!");
    }
    else
    {
        pos = 0;

        for (i = 1; i <= rear; i++)
        {
            if (priority[i] < priority[pos])
                pos = i;
        }

        printf("\nDeleted element: %d", queue[pos]);

        for (i = pos; i < rear; i++)
        {
            queue[i] = queue[i + 1];
            priority[i] = priority[i + 1];
        }

        rear--;
    }
}

void display()
{
    int i;

    if (rear == -1)
    {
        printf("\nQueue is empty.");
    }
    else
    {
        printf("\nQueue elements and priorities:");

        for (i = 0; i <= rear; i++)
        {
            printf("\nElement: %d Priority: %d",
                   queue[i], priority[i]);
        }
    }
}

int main()
{
    int choice;

    do
    {
        printf("\n\n1. Insert");
        printf("\n2. Delete");
        printf("\n3. Display");
        printf("\n4. Exit");
        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1: insert(); break;
            case 2: delete(); break;
            case 3: display(); break;
            case 4: printf("\nExiting."); break;
            default: printf("\nInvalid choice!");
        }
    } while (choice != 4);

    return 0;
}
