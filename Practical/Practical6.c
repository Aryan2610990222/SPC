/* Practical 6 (Lectures 11-12): Data types, modifiers, sizeof and arithmetic */
#include <stdio.h>

int main(void)
{
    int a = 20, b = 5;
    short int smallNumber = 10;
    long int largeNumber = 100000L;
    unsigned int positiveNumber = 30U;
    float decimalNumber = 5.5f;
    double preciseNumber = 12.345;
    char letter = 'C';

    printf("Sizes of data types:\n");
    printf("int: %zu bytes\n", sizeof(a));
    printf("short int: %zu bytes\n", sizeof(smallNumber));
    printf("long int: %zu bytes\n", sizeof(largeNumber));
    printf("unsigned int: %zu bytes\n", sizeof(positiveNumber));
    printf("float: %zu bytes\n", sizeof(decimalNumber));
    printf("double: %zu bytes\n", sizeof(preciseNumber));
    printf("char: %zu byte(s)\n", sizeof(letter));

    printf("\nArithmetic operations (a = %d, b = %d):\n", a, b);
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Remainder = %d\n", a % b);

    return 0;
}
