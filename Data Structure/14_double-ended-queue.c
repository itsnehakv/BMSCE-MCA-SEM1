#include <stdio.h>
#define MAX 5

int deque[MAX];
int front = -1, rear = -1;

void insertFront()
{
    int item;

    if ((front == 0 && rear == MAX - 1) ||
        (front == rear + 1))
    {
        printf("\nQueue Overflow!");
    }
    else
    {
        printf("\nEnter element: ");
        scanf("%d", &item);

        if (front == -1)
        {
            front = rear = 0;
        }
        else if (front == 0)
        {
            front = MAX - 1;
        }
        else
        {
            front--;
        }

        deque[front] = item;
        printf("\nElement inserted at front.");
    }
}

void insertRear()
{
    int item;

    if ((front == 0 && rear == MAX - 1) ||
        (front == rear + 1))
    {
        printf("\nQueue Overflow!");
    }
    else
    {
        printf("\nEnter element: ");
        scanf("%d", &item);

        if (front == -1)
        {
            front = rear = 0;
        }
        else if (rear == MAX - 1)
        {
            rear = 0;
        }
        else
        {
            rear++;
        }

        deque[rear] = item;
        printf("\nElement inserted at rear.");
    }
}

void deleteFront()
{
    if (front == -1)
    {
        printf("\nQueue Underflow!");
    }
    else
    {
        printf("\nDeleted element: %d", deque[front]);

        if (front == rear)
        {
            front = rear = -1;
        }
        else if (front == MAX - 1)
        {
            front = 0;
        }
        else
        {
            front++;
        }
    }
}

void deleteRear()
{
    if (front == -1)
    {
        printf("\nQueue Underflow!");
    }
    else
    {
        printf("\nDeleted element: %d", deque[rear]);

        if (front == rear)
        {
            front = rear = -1;
        }
        else if (rear == 0)
        {
            rear = MAX - 1;
        }
        else
        {
            rear--;
        }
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
        printf("\nDeque elements:");

        i = front;

        while (1)
        {
            printf("\n%d", deque[i]);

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
        printf("\n\n1. Insert Front");
        printf("\n2. Insert Rear");
        printf("\n3. Delete Front");
        printf("\n4. Delete Rear");
        printf("\n5. Display");
        printf("\n6. Exit");

        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1: insertFront(); break;
            case 2: insertRear(); break;
            case 3: deleteFront(); break;
            case 4: deleteRear(); break;
            case 5: display(); break;
            case 6: printf("\nExiting."); break;
            default: printf("\nInvalid choice!");
        }

    } while (choice != 6);

    return 0;
}
