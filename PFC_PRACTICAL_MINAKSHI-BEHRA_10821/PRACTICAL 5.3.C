#include <stdio.h>
#include <string.h> // Required for string functions

int main()
{
    char str1[50], str2[50], str3[100];
    int length, result;

    /* String input */
    printf("Enter first string: ");
    scanf("%s", str1);

    printf("Enter second string: ");
    scanf("%s", str2);

    /* 1. strlen() - find length of string */
    length = strlen(str1);
    printf("\nLength of first string = %d\n", length);

    /* 2. strcpy() - copy string */
    strcpy(str3, str1);
    printf("After strcpy, str3 = %s\n", str3);

    /* 3. strcat() - concatenate strings */
    strcat(str3, str2);
    printf("After strcat, str3 = %s\n", str3);

    /* 4. strcmp() - compare strings */
    result = strcmp(str1, str2);

    if (result == 0)
        printf("Both strings are equal\n");
    else if (result > 0)
        printf("First string is greater than second\n");
    else
        printf("First string is smaller than second\n");

    return 0;
}