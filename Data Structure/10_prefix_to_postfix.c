#include <stdio.h>
#include <string.h>

#define MAX 20

struct stack
{
    int top;
    char items[MAX][MAX];
};

void push(struct stack *, char []);
void pop(struct stack *, char []);
int isOperator(char);
void prefix_to_postfix(char [], char []);

void push(struct stack *s, char item[])
{
    if (s->top == MAX - 1)
    {
        printf("\nStack Overflow!");
        return;
    }

    strcpy(s->items[++s->top], item);
}

void pop(struct stack *s, char item[])
{
    if (s->top == -1)
    {
        printf("\nStack Underflow!");
        return;
    }

    strcpy(item, s->items[s->top--]);
}

int isOperator(char ch)
{
    return (ch == '+' || ch == '-' ||
            ch == '*' || ch == '/' || ch == '^');
}

void prefix_to_postfix(char prefix[], char postfix[])
{
    struct stack s;
    int i, j, k;
    char symbol, temp[2];
    char op1[MAX], op2[MAX], result[MAX];

    s.top = -1;

    /* Reverse the prefix expression */
    for (i = 0, j = strlen(prefix) - 1; i < j; i++, j--)
    {
        symbol = prefix[i];
        prefix[i] = prefix[j];
        prefix[j] = symbol;
    }

    for (i = 0; prefix[i] != '\0'; i++)
    {
        symbol = prefix[i];

        temp[0] = symbol;
        temp[1] = '\0';

        if (isOperator(symbol))
        {
            pop(&s, op1);
            pop(&s, op2);

            strcpy(result, op1);
            strcat(result, op2);
            strcat(result, temp);

            push(&s, result);
        }
        else
        {
            push(&s, temp);
        }
    }

    pop(&s, postfix);
}

int main()
{
    char prefix[MAX], postfix[MAX];

    printf("\nEnter a prefix expression: ");
    scanf("%19s", prefix);

    printf("\nPrefix expression: %s", prefix);

    prefix_to_postfix(prefix, postfix);

    printf("\nPostfix expression: %s\n", postfix);

    return 0;
}
