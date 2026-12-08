/* Practical 12 (Lectures 23-24): Check Armstrong number using for loop */
#include <stdio.h>

int main(void)
{
    int number, temp, digits = 0, digit;
    int sum = 0, power, i;

    printf("Enter a non-negative integer: ");
    if (scanf("%d", &number) != 1 || number < 0) {
        printf("Please enter a non-negative integer.\n");
        return 1;
    }

    temp = number;
    if (temp == 0)
        digits = 1;
    else {
        for (; temp > 0; temp /= 10)
            digits++;
    }

    temp = number;
    for (; temp > 0; temp /= 10) {
        digit = temp % 10;
        power = 1;
        for (i = 1; i <= digits; i++)
            power *= digit;
        sum += power;
    }

    if (sum == number)
        printf("%d is an Armstrong number.\n", number);
    else
        printf("%d is not an Armstrong number.\n", number);

    return 0;
}
