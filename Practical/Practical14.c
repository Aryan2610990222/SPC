/* Practical 14 (Lectures 27-28): Generate Fibonacci series */
#include <stdio.h>

int main(void)
{
    int n, i;
    long long first = 0, second = 1, next;

    printf("Enter number of terms: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 90) {
        printf("Enter a number of terms from 1 to 90.\n");
        return 1;
    }

    printf("Fibonacci series: ");
    for (i = 1; i <= n; i++) {
        printf("%lld ", first);
        next = first + second;
        first = second;
        second = next;
    }

    printf("\n");
    return 0;
}
