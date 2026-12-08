/* Practical 11 (Lectures 21-22): Sum of first n natural numbers using while */
#include <stdio.h>

int main(void)
{
    int n, i = 1;
    long long sum = 0;

    printf("Enter a positive integer: ");
    if (scanf("%d", &n) != 1 || n < 1) {
        printf("Please enter a positive integer.\n");
        return 1;
    }

    while (i <= n) {
        sum += i;
        i++;
    }

    printf("Sum of first %d natural numbers = %lld\n", n, sum);
    return 0;
}
