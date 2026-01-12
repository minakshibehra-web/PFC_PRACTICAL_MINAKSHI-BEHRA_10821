#include <stdio.h>

int main()
{
    float radius, area;
    const float PI = 3.14;

    // Input radius
    printf("Enter the radius of the circle: ");
    scanf("%f", &radius);

    // Calculate area
    area = PI * radius * radius;

    // Display result
    printf("Area of the circle = %f\n", area);

    return 0;
}