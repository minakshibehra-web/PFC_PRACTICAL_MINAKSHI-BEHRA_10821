#include <stdio.h>

/* Function that returns square of a number */
int square(int n)
{
    return n * n; // return sends value back to main
}

/* Pass by value */
void passByValue(int x)
{
    x = x + 10;
    printf("Inside passByValue: x = %d\n", x);
}

/* Pass by reference */
void passByReference(int *x)
{
    *x = *x + 10;
    printf("Inside passByReference: x = %d\n", *x);
}

int main()
{
    int i, j;
    int num = 5;
    int result;

    /* 1. Star pattern */
    printf("Star Pattern:\n");
    for (i = 1; i <= 5; i++)
    {
        for (j = 1; j <= i; j++)
        {
            printf("* ");
        }
        printf("\n");
    }

    /* 2. Number pattern */
    printf("\nNumber Pattern:\n");
    for (i = 1; i <= 5; i++)
    {
        for (j = 1; j <= i; j++)
        {
            printf("%d ", j);
        }
        printf("\n");
    }

    /* 3. Function returning square */
    result = square(num);
    printf("\nSquare of %d = %d\n", num, result);

    /* 4. Pass by value */
    printf("\nBefore passByValue: num = %d\n", num);
    passByValue(num);
    printf("After passByValue: num = %d\n", num);

    /* 5. Pass by reference */
    printf("\nBefore passByReference: num = %d\n", num);
    passByReference(&num);
    printf("After passByReference: num = %d\n", num);

    return 0;
}