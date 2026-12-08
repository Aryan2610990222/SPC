/* Practical 7 (Lectures 13-14): Demonstrate C operators */
#include <stdio.h>

int main(void)
{
    int a = 10, b = 3, x = 5;

    printf("Arithmetic:\n");
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n", a % b);

    printf("\nRelational:\n");
    printf("a > b = %d\n", a > b);
    printf("a == b = %d\n", a == b);

    printf("\nLogical:\n");
    printf("(a > b && b > 0) = %d\n", (a > b && b > 0));
    printf("(a < b || b > 0) = %d\n", (a < b || b > 0));
    printf("!(a == b) = %d\n", !(a == b));

    printf("\nAssignment:\n");
    x += 2;
    printf("After x += 2, x = %d\n", x);

    printf("\nIncrement and decrement:\n");
    printf("Pre-increment = %d\n", ++x);
    printf("Post-decrement = %d\n", x--);
    printf("Value after decrement = %d\n", x);

    printf("\nBitwise:\n");
    printf("a & b = %d\n", a & b);
    printf("a | b = %d\n", a | b);
    printf("a ^ b = %d\n", a ^ b);
    printf("a << 1 = %d\n", a << 1);
    printf("a >> 1 = %d\n", a >> 1);

    return 0;
}
