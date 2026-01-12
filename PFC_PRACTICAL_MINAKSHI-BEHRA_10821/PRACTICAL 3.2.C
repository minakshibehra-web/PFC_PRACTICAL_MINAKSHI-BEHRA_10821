#include <stdio.h>

int main()
{
    int i, n, sum = 0;

    /* 1. Print numbers from 1 to 10 using for loop */
    printf("Numbers from 1 to 10:\n");
    for (i = 1; i <= 10; i++)
    {
        printf("%d ", i);
    }

    /* 2. Sum of N natural numbers */
    printf("\n\nEnter value of N: ");
    scanf("%d", &n);

    sum = 0;
    for (i = 1; i <= n; i++)
    {
        sum = sum + i;
    }

    printf("Sum of first %d numbers = %d\n", n, sum);

    /* 3. Use of continue */
    printf("\nUsing continue (skip number 5):\n");
    for (i = 1; i <= 10; i++)
    {
        if (i == 5)
            continue; // skips 5

        printf("%d ", i);
    }

    /* 4. Use of break */
    printf("\n\nUsing break (stop at 7):\n");
    for (i = 1; i <= 10; i++)
    {
        if (i == 7)
            break; // stops loop

        printf("%d ", i);
    }

    return 0;
}