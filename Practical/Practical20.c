/* Practical 20 (Lectures 39-40):
   (a) Factorial  (b) Prime check  (c) Swap two numbers
*/
#include <stdio.h>

long long factorial(int n)
{
    int i;
    long long result = 1;
    for (i = 1; i <= n; i++)
        result *= i;
    return result;
}

int isPrime(int n)
{
    int i;
    if (n < 2)
        return 0;
    for (i = 2; i * i <= n; i++) {
        if (n % i == 0)
            return 0;
    }
    return 1;
}

void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main(void)
{
    int n, x, y;

    printf("Enter a number for factorial and prime check (0-20): ");
    if (scanf("%d", &n) != 1 || n < 0 || n > 20) {
        printf("Enter a value from 0 to 20.\n");
        return 1;
    }

    printf("Factorial = %lld\n", factorial(n));
    if (isPrime(n))
        printf("%d is prime.\n", n);
    else
        printf("%d is not prime.\n", n);

    printf("Enter two numbers to swap: ");
    scanf("%d %d", &x, &y);
    swap(&x, &y);
    printf("After swapping: %d %d\n", x, y);

    return 0;
}
