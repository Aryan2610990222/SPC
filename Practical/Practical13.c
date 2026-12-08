/* Practical 13 (Lectures 25-26): Count digits and reverse a number */
#include <stdio.h>

int main(void)
{
    long long number, temp, reverse = 0;
    int count = 0;

    printf("Enter an integer: ");
    if (scanf("%lld", &number) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    temp = number;
    if (temp < 0)
        temp = -temp;

    if (temp == 0)
        count = 1;

    while (temp > 0) {
        reverse = reverse * 10 + temp % 10;
        count++;
        temp /= 10;
    }

    if (number < 0)
        reverse = -reverse;

    printf("Number of digits = %d\n", count);
    printf("Reverse = %lld\n", reverse);

    return 0;
}
