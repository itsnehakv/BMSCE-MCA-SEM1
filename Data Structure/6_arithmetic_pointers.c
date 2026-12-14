#include <stdio.h>

void arithmetic(int *p, int choice)
{
    switch(choice)
    {
        case 1:
            p[2] = p[0] + p[1];
            break;

        case 2:
            p[2] = p[0] - p[1];
            break;

        case 3:
            p[2] = p[0] * p[1];
            break;

        case 4:
            if(p[1] != 0)
                p[2] = p[0] / p[1];
            break;
    }
}

int main()
{
    int a[3], choice;

    printf("Enter two numbers: ");
    scanf("%d %d", &a[0], &a[1]);

    printf("\n1. Addition");
    printf("\n2. Subtraction");
    printf("\n3. Multiplication");
    printf("\n4. Division");

    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    if(choice < 1 || choice > 4)
    {
        printf("Invalid choice!");
        return 0;
    }

    if(choice == 4 && a[1] == 0)
    {
        printf("Division by zero is not possible!");
        return 0;
    }

    arithmetic(a, choice);

    if(choice == 1)
        printf("Addition = %d", a[2]);

    else if(choice == 2)
        printf("Subtraction = %d", a[2]);

    else if(choice == 3)
        printf("Multiplication = %d", a[2]);

    else
        printf("Division = %d", a[0] / a[1]);

    return 0;
}

