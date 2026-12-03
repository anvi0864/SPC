//To write a program using macros and preprocessor directives. Use #define to create constants and include stdio.h. Demonstrate the effect of comments in the code
#include <stdio.h>
#define PI 3.14
#define RADIUS 5

int main()
{
    // Calculate the area of a circle
    float area;

    area = PI * RADIUS * RADIUS;

    printf("Radius = %d\n", RADIUS);
    printf("Value of PI = %.2f\n", PI);
    printf("Area of circle = %.2f\n", area);

    return 0;
}
