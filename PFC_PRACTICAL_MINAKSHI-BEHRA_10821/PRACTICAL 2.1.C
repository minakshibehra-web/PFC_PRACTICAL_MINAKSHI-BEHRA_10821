#include <stdio.h>

int main()
{
    // 1. Variable declaration
    int a, b;
    float f;
    char ch;
    double d;

    // 2. Input using scanf
    printf("Enter an integer: ");
    scanf("%d", &a);

    printf("Enter a float value: ");
    scanf("%f", &f);

    printf("Enter a character: ");
    scanf(" %c", &ch); // space before %c avoids newline issue

    printf("Enter a double value: ");
    scanf("%lf", &d);

    // 3. Output using printf
    printf("\n--- You Entered ---\n");
    printf("Integer = %d\n", a);
    printf("Float   = %f\n", f);
    printf("Character = %c\n", ch);
    printf("Double  = %lf\n", d);

    // 4. Swapping two numbers using a temporary variable
    printf("\nEnter two numbers to swap:\n");
    scanf("%d %d", &a, &b);

    int temp;
    temp = a;
    a = b;
    b = temp;

    printf("After swapping:\n");
    printf("a = %d, b = %d\n", a, b);

    // 5. Introduction to pointers
    int num = 10;
    int *ptr;   // pointer declaration
    ptr = &num; // pointer stores address of num

    printf("\n--- Pointer Example ---\n");
    printf("Value of num = %d\n", num);
    printf("Address of num = %p\n", &num);
    printf("Value using pointer = %d\n", *ptr);

    return 0;
}