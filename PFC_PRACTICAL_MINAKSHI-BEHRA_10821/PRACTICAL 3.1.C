#include <stdio.h>

int main()
{
    int num;
    int a, b, c;
    int x, y, result;
    char op;

    /* 1. Odd or Even using if-else */
    printf("Enter a number to check Odd/Even: ");
    scanf("%d", &num);

    if (num % 2 == 0)
        printf("%d is Even\n\n", num);
    else
        printf("%d is Odd\n\n", num);

    /* 2. Maximum of three numbers using nested if */
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    if (a > b)
    {
        if (a > c)
            printf("Largest number = %d\n\n", a);
        else
            printf("Largest number = %d\n\n", c);
    }
    else
    {
        if (b > c)
            printf("Largest number = %d\n\n", b);
        else
            printf("Largest number = %d\n\n", c);
    }

    /* 3. Ternary operator */
    printf("Enter two numbers for ternary check: ");
    scanf("%d %d", &x, &y);

    result = (x > y) ? x : y;
    printf("Greater number (using ternary) = %d\n\n", result);

    /* 4. Switch-case Calculator */
    printf("Enter operator (+, -, *, /): ");
    scanf(" %c", &op);

    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);

    switch (op)
    {
    case '+':
        printf("Result = %d\n", x + y);
        break;

    case '-':
        printf("Result = %d\n", x - y);
        break;

    case '*':
        printf("Result = %d\n", x * y);
        break;

    case '/':
        if (y != 0)
            printf("Result = %d\n", x / y);
        else
            printf("Error: Division by zero\n");
        break;

    default:
        printf("Invalid operator\n");
    }

    return 0;
}