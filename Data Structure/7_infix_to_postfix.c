#include <stdio.h>
#include <ctype.h>
#include <string.h>

#define MAX 100

char stack[MAX];
int top = -1;

int isOperator(char ch)
{
    return (ch == '+' || ch == '-' ||
            ch == '*' || ch == '/' || ch == '^');
}

int isOperand(char ch)
{
    return isalnum((unsigned char)ch);
}

void checkCharacter(char ch)
{
    if (isOperator(ch))
        printf("%c is an Operator\n", ch);
    else if (isOperand(ch))
        printf("%c is an Operand\n", ch);
    else
        printf("%c is None\n", ch);
}

int precedence(char ch)
{
    if (ch == '^')
        return 3;
    if (ch == '*' || ch == '/')
        return 2;
    if (ch == '+' || ch == '-')
        return 1;
    return 0;
}

void push(char ch)
{
    if (top == MAX - 1)
        printf("Stack Overflow\n");
    else
        stack[++top] = ch;
}

char pop()
{
    if (top == -1)
        return '\0';

    return stack[top--];
}

int checkParentheses(char exp[])
{
    int i;
    char temp[MAX];
    int t = -1;

    for (i = 0; exp[i] != '\0'; i++)
    {
        if (exp[i] == '(')
            temp[++t] = '(';

        else if (exp[i] == ')')
        {
            if (t == -1)
                return 0;

            t--;
        }
    }

    return (t == -1);
}

int main()
{
    char infix[MAX], postfix[MAX];
    int i, j = 0;
    char ch;

    printf("Enter infix expression: ");
    fgets(infix, MAX, stdin);

    if (!checkParentheses(infix))
    {
        printf("Invalid Parentheses\n");
        return 0;
    }

    for (i = 0; infix[i] != '\0'; i++)
    {
        ch = infix[i];

        if (isspace((unsigned char)ch))
            continue;

        if (isOperand(ch))
            postfix[j++] = ch;

        else if (ch == '(')
            push(ch);

        else if (ch == ')')
        {
            while (top != -1 && stack[top] != '(')
                postfix[j++] = pop();

            pop();
        }

        else if (isOperator(ch))
        {
            while (top != -1 && stack[top] != '(' &&
                  (precedence(stack[top]) > precedence(ch) ||
                  (precedence(stack[top]) == precedence(ch)
                  && ch != '^')))
            {
                postfix[j++] = pop();
            }

            push(ch);
        }

        else
        {
            checkCharacter(ch);
            printf("Invalid character in expression\n");
            return 0;
        }
    }

    while (top != -1)
        postfix[j++] = pop();

    postfix[j] = '\0';

    printf("Postfix Expression: %s\n", postfix);

    return 0;
}

