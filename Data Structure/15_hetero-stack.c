#include <stdio.h>
#include <stdlib.h>

#define STACKSIZE 100

#define INT 1
#define FLOAT 2
#define STRING 3

struct stackelement
{
    int etype;

    union
    {
        int ival;
        float fval;
        char pval[50];
    } element;
};

struct stack
{
    int top;
    struct stackelement items[STACKSIZE];
};

// Empty operation
int empty(struct stack *ps)
{
    return (ps->top == -1);
}

// Push operation
void push(struct stack *ps)
{
    struct stackelement x;

    if (ps->top == STACKSIZE - 1)
    {
        printf("\nStack Overflow!");
        return;
    }

    printf("\n1.Integer  2.Float  3.String");
    printf("\nEnter type: ");
    scanf("%d", &x.etype);

    if (x.etype == INT)
    {
        printf("Enter integer: ");
        scanf("%d", &x.element.ival);
    }
    else if (x.etype == FLOAT)
    {
        printf("Enter float: ");
        scanf("%f", &x.element.fval);
    }
    else if (x.etype == STRING)
    {
        printf("Enter string: ");
        scanf("%49s", x.element.pval);
    }
    else
    {
        printf("\nInvalid type!");
        return;
    }

    ps->items[++ps->top] = x;

    printf("\nElement pushed.");
}

// Pop operation
void pop(struct stack *ps)
{
    struct stackelement x;

    if (empty(ps))
    {
        printf("\nStack Underflow!");
        return;
    }

    x = ps->items[ps->top--];

    printf("\nPopped element: ");

    switch (x.etype)
    {
        case INT:
            printf("%d", x.element.ival);
            break;

        case FLOAT:
            printf("%f", x.element.fval);
            break;

        case STRING:
            printf("%s", x.element.pval);
            break;
    }
}

// Display operation
void display(struct stack *ps)
{
    int i;

    if (empty(ps))
    {
        printf("\nStack is empty.");
        return;
    }

    printf("\nStack elements:");

    for (i = ps->top; i >= 0; i--)
    {
        switch (ps->items[i].etype)
        {
            case INT:
                printf("\n%d", ps->items[i].element.ival);
                break;

            case FLOAT:
                printf("\n%f", ps->items[i].element.fval);
                break;

            case STRING:
                printf("\n%s", ps->items[i].element.pval);
                break;
        }
    }
}

// Main function
int main()
{
    struct stack s;
    int choice;

    s.top = -1;

    do
    {
        printf("\n\n1. Push");
        printf("\n2. Pop");
        printf("\n3. Display");
        printf("\n4. Empty");
        printf("\n5. Exit");

        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                push(&s);
                break;

            case 2:
                pop(&s);
                break;

            case 3:
                display(&s);
                break;

            case 4:
                if (empty(&s))
                    printf("\nStack is empty.");
                else
                    printf("\nStack is not empty.");
                break;

            case 5:
                printf("\nExiting...");
                break;

            default:
                printf("\nInvalid choice!");
        }

    } while (choice != 5);

    return 0;
}