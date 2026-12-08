/* Practical 19 (Lectures 37-38): Prime numbers in a range using a function */
#include <stdio.h>

int isPrime(int number)
{
    int i;

    if (number < 2)
        return 0;

    for (i = 2; i * i <= number; i++) {
        if (number % i == 0)
            return 0;
    }
    return 1;
}

int main(void)
{
    int start, end, i;

    printf("Enter starting and ending numbers: ");
    if (scanf("%d %d", &start, &end) != 2 || start > end) {
        printf("Invalid range.\n");
        return 1;
    }

    printf("Prime numbers: ");
    for (i = start; i <= end; i++) {
        if (isPrime(i))
            printf("%d ", i);
    }
    printf("\n");

    return 0;
}
