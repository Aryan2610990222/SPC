/* Practical 3 (Lectures 5-6): Macros and preprocessor directives */
#include <stdio.h>

#define PI 3.14159
#define RADIUS 5

int main(void)
{
    float area = PI * RADIUS * RADIUS;

    printf("PI = %.5f\n", PI);
    printf("Radius = %d\n", RADIUS);
    printf("Area of circle = %.2f\n", area);

    /* Comments explain code and are ignored by the compiler. */
    return 0;
}
