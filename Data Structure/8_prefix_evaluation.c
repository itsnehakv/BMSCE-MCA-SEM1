#include <stdio.h>
#include <stdlib.h>
#include <math.h>

#define MAX 80

struct stack
{
    int top;
    double items[MAX];
};

void push(struct stack *, double);
double pop(struct stack *);
int isDigit(char);
double eval(char []);
double oper(char, double, double);

void push(struct stack *s, double x)
{
    if (s->top == MAX - 1)
    {
        printf("\nStack Overflow!");
        exit(1);
    }
    else
    {
        s->items[++s->top] = x;
    }
}

double pop(struct stack *s)
{
    if (s->top == -1)
    {
        printf("\nStack Underflow!");
        exit(1);
    }
    else
    {
        return s->items[s->top--];
    }
}

int isDigit(char ch)
{
    return (ch >= '0' && ch <= '9');
}

double oper(char c, double opnd1, double opnd2)
{
    switch (c)
    {
        case '+': return opnd1 + opnd2;
        case '-': return opnd1 - opnd2;
        case '*': return opnd1 * opnd2;
        case '/': return opnd1 / opnd2;
        case '^': return pow(opnd1, opnd2);

        default:
            printf("\nInvalid operator!");
            exit(1);
    }
}

double eval(char str[])
{
    char c;
    double opnd1, opnd2, val;
    struct stack stk;
    int i;

    stk.top = -1;

    for (i = 0; (c = str[i]) != '\0'; i++)
    {
        if (isDigit(c))
        {
            push(&stk, (double)(c - '0'));
        }
        else
        {
            opnd2 = pop(&stk);
            opnd1 = pop(&stk);

            val = oper(c, opnd1, opnd2);
            push(&stk, val);
        }
    }

    return pop(&stk);
}

int main()
{
    char str[MAX];
    int i, j, k;
    char temp;

    printf("\nEnter prefix expression: ");
    scanf("%79s", str);

    k = 0;
    while (str[k] != '\0')
        k++;

    printf("\nThe prefix expression is: %s", str);

    /* Reverse the expression */
    for (i = 0, j = k - 1; i < j; i++, j--)
    {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;
    }

    printf("\nExpression after reversing is: %s", str);

    printf("\nResult after evaluation is: %f", eval(str));

    return 0;
}