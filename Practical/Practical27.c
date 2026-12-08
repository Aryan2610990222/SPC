/* Practical 27 (Lectures 53-54): Add two distances using structures */
#include <stdio.h>

struct Distance {
    int feet;
    int inches;
};

int main(void)
{
    struct Distance d1, d2, result;
    int totalInches;

    printf("Enter first distance (feet inches): ");
    scanf("%d %d", &d1.feet, &d1.inches);
    printf("Enter second distance (feet inches): ");
    scanf("%d %d", &d2.feet, &d2.inches);

    totalInches = (d1.feet + d2.feet) * 12 + d1.inches + d2.inches;
    result.feet = totalInches / 12;
    result.inches = totalInches % 12;

    printf("Sum = %d feet %d inches\n", result.feet, result.inches);
    return 0;
}
