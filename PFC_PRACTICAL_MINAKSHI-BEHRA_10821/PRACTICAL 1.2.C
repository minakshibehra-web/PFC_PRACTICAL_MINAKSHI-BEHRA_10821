#include <stdio.h>

int main()
{
    int a, b, sum;

    // Input two numbers
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    // Calculate sum
    sum = a + b;
    printf("Sum = %d\n", sum);

    // Find largest number
    if (a > b)
    {
        printf("Largest number = %d\n", a);
    }
    else
    {
        printf("Largest number = %d\n", b);
    }

    return 0;
}