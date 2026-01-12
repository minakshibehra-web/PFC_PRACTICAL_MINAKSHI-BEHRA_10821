#include <stdio.h>

/* Function to check prime number */
int isPrime(int n)
{
    int i;

    if (n <= 1)
        return 0;

    for (i = 2; i <= n / 2; i++)
    {
        if (n % i == 0)
            return 0;
    }

    return 1;
}

/* Function to find factorial */
int factorial(int n)
{
    int fact = 1, i;

    for (i = 1; i <= n; i++)
    {
        fact = fact * i;
    }

    return fact;
}

/* Function to swap two numbers using pass by reference */
void swap(int *a, int *b)
{
    int temp;

    temp = *a;
    *a = *b;
    *b = temp;
}

int main()
{
    int num, result;
    int x, y;

    /* Prime number check */
    printf("Enter a number to check prime: ");
    scanf("%d", &num);

    if (isPrime(num))
        printf("%d is a Prime number\n\n", num);
    else
        printf("%d is NOT a Prime number\n\n", num);

    /* Factorial */
    printf("Enter a number to find factorial: ");
    scanf("%d", &num);

    result = factorial(num);
    printf("Factorial of %d = %d\n\n", num, result);

    /* Swap using pass by reference */
    printf("Enter two numbers to swap:\n");
    scanf("%d %d", &x, &y);

    printf("Before swapping: x = %d, y = %d\n", x, y);
    swap(&x, &y);
    printf("After swapping:  x = %d, y = %d\n", x, y);

    return 0;
}