#include <stdio.h>

int main()
{
    int a[10][10];
    int rows, cols;
    int i, j, sum = 0;

    /* Input rows and columns */
    printf("Enter number of rows and columns: ");
    scanf("%d %d", &rows, &cols);

    /* Input elements of 2D array */
    printf("Enter elements of the matrix:\n");
    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    /* Output elements of 2D array */
    printf("\nMatrix elements are:\n");
    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
        {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }

    /* Sum of all elements */
    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
        {
            sum = sum + a[i][j];
        }
    }

    printf("\nSum of all elements = %d\n", sum);

    return 0;
}