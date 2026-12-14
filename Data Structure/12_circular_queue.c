#include <stdio.h>
#define MAX 5

int queue[MAX];
int front = -1, rear = -1;

void insert()
{
    int item;

    if ((rear + 1) % MAX == front)
    {
        printf("\nQueue Overflow!");
    }
    else
    {
        printf("\nEnter element: ");
        scanf("%d", &item);

        if (front == -1)
            front = rear = 0;
        else
            rear = (rear + 1) % MAX;

        queue[rear] = item;
        printf("\nElement inserted.");
    }
}

void delete()
{
    if (front == -1)
    {
        printf("\nQueue Underflow!");
    }
    else
    {
        printf("\nDeleted element: %d", queue[front]);

        if (front == rear)
            front = rear = -1;
        else
            front = (front + 1) % MAX;
    }
}

void display()
{
    int i;

    if (front == -1)
    {
        printf("\nQueue is empty.");
    }
    else
    {
        printf("\nQueue elements: ");

        i = front;
        while (1)
        {
            printf("%d ", queue[i]);

            if (i == rear)
                break;

            i = (i + 1) % MAX;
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
