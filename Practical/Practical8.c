/* Practical 8 (Lectures 15-16): Ternary operator and type casting */
#include <stdio.h>

int main(void)
{
    int a, b, c, largest;
    int wholeNumber = 25;
    float decimalNumber = 12.75f;
    char letter = 'A';

    printf("Enter three integers: ");
    if (scanf("%d %d %d", &a, &b, &c) != 3) {
        printf("Invalid input.\n");
        return 1;
    }

    largest = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Largest number = %d\n", largest);

    printf("\nType casting:\n");
    printf("int to float = %.2f\n", (float)wholeNumber);
    printf("float to int = %d\n", (int)decimalNumber);
    printf("char to int = %d\n", (int)letter);
    printf("int 66 to char = %c\n", (char)66);

    return 0;
}
